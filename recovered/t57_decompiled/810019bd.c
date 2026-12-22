typedef struct st_810019bd_5 {
    char padding_0[16];
    unsigned int field_10;
    int field_14;
} st_810019bd_5;

typedef struct st_810019bd_2 {
    unsigned int field_0;
    char padding_4[4];
    unsigned int field_8;
    char padding_c[8];
    unsigned int field_14;
} st_810019bd_2;

typedef struct st_810019bd_3 {
    unsigned int field_0;
    char padding_4[8];
    unsigned int field_c;
    char padding_10[4];
    unsigned int field_14;
} st_810019bd_3;

typedef struct st_810019bd_6 {
    char field_0;
    char field_1;
    char field_2;
    char padding_3[24];
    unsigned int field_1b;
    unsigned int field_1f;
    char padding_23[8];
    unsigned short field_2b;
    char padding_2d[2];
    unsigned short field_2f;
    unsigned short field_31;
} st_810019bd_6;

typedef struct st_810019bd_0 {
    char field_0;
    char field_1;
    char field_2;
    char field_3;
    char padding_4[24];
    unsigned int field_1c;
    unsigned int field_20;
    char padding_24[8];
    unsigned short field_2c;
    char padding_2e[2];
    unsigned short field_30;
    unsigned short field_32;
} st_810019bd_0;

typedef struct st_810019bd_1 {
    char padding_0[4];
    int field_4;
    int field_8;
    unsigned int field_c;
    unsigned int field_10;
    unsigned int field_14;
    unsigned int field_18;
    struct st_810019bd_0 *field_1c;
    struct st_810019bd_2 *field_20;
    struct st_810019bd_3 *field_24;
    unsigned int *field_28;
    unsigned int *field_2c;
    unsigned int *field_30;
    unsigned int *field_34;
    unsigned int *field_38;
    unsigned int *field_3c;
    unsigned int field_40;
    unsigned int field_44;
    unsigned int field_48;
    unsigned int field_4c;
    unsigned int field_50;
    unsigned int field_54;
    unsigned int field_58;
    unsigned int *field_5c;
    unsigned int field_60;
    unsigned int field_64;
} st_810019bd_1;

extern unsigned int g_8114aac8;
extern unsigned int g_8114aacc;

int sub_810019bd(st_810019bd_1 *a0, int a1, unsigned int a2, unsigned int a3, char a4, unsigned int a5, unsigned int a6, unsigned int a7, unsigned int a8, unsigned int a9)
{
    st_810019bd_1 *v13;  // r10
    int v14;  // r5
    unsigned int v23;  // r6
    unsigned int v24;  // r6
    unsigned int *v25;  // r7
    int v26;  // r3
    int v27;  // r0
    unsigned int v28;  // r4
    int v29;  // r3
    int v30;  // r0
    st_810019bd_5 *v31;  // r7
    int v32;  // r9
    unsigned int i;  // r4
    unsigned int v33;  // r0
    int j;  // r4
    int v35;  // r3
    int v36;  // r0
    unsigned int *l;  // r8
    st_810019bd_0 *v38;  // r1
    unsigned int k;  // r4
    unsigned int *v40;  // r2
    int v41;  // r10
    unsigned int v42;  // r11
    st_810019bd_0 *v16;  // r0
    unsigned int *v43;  // r0
    unsigned int v44;  // r6
    int v45;  // r0
    st_810019bd_1 *v46;  // r7
    unsigned int *v47;  // r3
    unsigned int v48;  // r2
    unsigned int v49;  // r3
    int v50;  // r0
    st_810019bd_1 *v51;  // r0
    unsigned int *v52;  // r3
    int v17;  // r0
    unsigned int v53;  // r2
    unsigned int v54;  // r3
    unsigned int v55;  // r7
    st_810019bd_1 *v56;  // r3
    unsigned int *v57;  // r0
    unsigned int v58;  // r1
    unsigned int m;  // r10
    unsigned int n;  // r4
    unsigned int v61;  // r7
    int v62;  // r3
    st_810019bd_0 *v18;  // r4
    int v63;  // r0
    int v65;  // r4
    int v66;  // r5
    st_810019bd_1 *v67;  // r10
    int v68;  // r7
    st_810019bd_0 *v69;  // r4
    unsigned int v70;  // r1
    unsigned int *v71;  // r3
    unsigned int *v72;  // r3
    st_810019bd_6 *v19;  // r2
    unsigned int v73;  // r7
    unsigned int v74;  // r9
    unsigned int v75;  // r8
    unsigned int *v76;  // r7
    unsigned int *iter;  // r11
    int v78;  // r5
    unsigned int v79;  // r4
    unsigned int *v80;  // r6
    unsigned int v20;  // r9
    unsigned int *v84;  // r3
    unsigned int v85;  // r3
    unsigned int *v86;  // r3
    unsigned int *v87;  // r8
    unsigned int v21;  // r8
    unsigned int *v22;  // r0
    unsigned int v0;  // [bp-0xa8]
    unsigned int v1;  // [bp-0xa4]
    st_810019bd_1 *idx;  // [bp-0x9c], Other Possible Types: int
    int v3;  // [bp-0x98], Other Possible Types: unsigned int
    int v4;  // [bp-0x94], Other Possible Types: unsigned int
    int v5;  // [bp-0x90], Other Possible Types: unsigned int
    int v6;  // [bp-0x8c]
    unsigned int v7;  // [bp-0x84]
    unsigned int v8;  // [bp-0x80]
    char v9;  // [bp-0x7c]
    unsigned int v10;  // [bp-0x78]
    unsigned int v11;  // [bp-0x74]
    char *v12;  // [bp-0x8]

    v12 = &a4;
    v3 = a2;
    v13 = a0;
    sub_81094ff1();
    v14 = sub_810af140(a1, 1, CallReturn);
    if (v14 < CallReturn)
        return v14;
    i = CallReturn;
    v16 = sub_81018025(52);
    v13->field_1c = v16;
    do
    {
        v0 = i;
        v1 = CallReturn;
        v17 = sub_810af150(v14, &(&v16->field_0)[i], 52 - i);
        i += v17;
        if (v17 <= CallReturn)
        {
            sub_810aed60(v14);
            return -0x1;
        }
    } while (i <= 0x33);
    v18 = v13->field_1c;
    if (v18->field_0 == 127)
    {
        v19 = &v18->field_1;
        if (v18->field_1 == 69 && v19->field_1 == 76 && v19->field_2 == 70)
        {
            v20 = CallReturn;
            v21 = v18->field_2c * 32;
            v22 = sub_81018025(v21);
            v23 = v18->field_30;
            v13->field_20 = v22;
            v24 = v23 * 40;
            v25 = sub_81018025(v24);
            v13->field_24 = v25;
            if (v21)
            {
                while (1)
                {
                    v26 = CallReturn + (v20 + v18->field_1c < v20);
                    v27 = sub_810af150(v14, (char *)v22 + v20, v21 - v20, v26, v20 + v18->field_1c, v26);
                    v20 += v27;
                    if (v27 <= CallReturn)
                        break;
                    if (v20 >= v21)
                    {
                        v18 = v13->field_1c;
                        v25 = &v13->field_24->field_0;
                        v24 = v18->field_30 * 40;
                        goto LABEL_81001aa5;
                    }
                }
            }
            else
            {
LABEL_81001aa5:
                if (v24)
                {
                    v28 = CallReturn;
                    while (1)
                    {
                        v29 = CallReturn + (v28 + v18->field_20 < v28);
                        v30 = sub_810af150(v14, (char *)v25 + v28, v24 - v28, v29, v28 + v18->field_20, v29);
                        v28 += v30;
                        if (v30 <= CallReturn)
                            break;
                        if (v28 >= v24)
                        {
                            v25 = &v13->field_24->field_0;
                            v18 = v13->field_1c;
                            goto LABEL_81001adb;
                        }
                    }
                }
                else
                {
LABEL_81001adb:
                    v31 = &v25[10 * v18->field_32];
                    v32 = *(int *)(v31 + UnresolvableJumpTarget);
                    v33 = sub_81018025(v32);
                    v13->field_58 = v33;
                    if (v32)
                    {
                        j = CallReturn;
                        do
                        {
                            v35 = CallReturn + ((unsigned int)(j + *(int *)(v31 + UnresolvableCallTarget)) < (unsigned int)j);
                            v36 = sub_810af150(v14, v33 + j, v32 - j, v35, j + *(int *)(v31 + UnresolvableCallTarget), v35);
                            j += v36;
                            if (v36 <= CallReturn)
                            {
                                sub_810aed60(v14);
                                return -0x1;
                            }
                        } while ((unsigned int)j < (unsigned int)v32);
                    }
                    l = sub_81018025(0x100000);
                    if (!l)
                    {
                        sub_810aed60(v14);
                        return -0x1;
                    }
                    v38 = v13->field_1c;
                    if (v38->field_2c)
                    {
                        k = CallReturn;
                        v40 = &v13->field_20->field_0;
                        idx = v13;
                        v41 = 203477088;
                        v4 = CallReturn;
                        do
                        {
                            v42 = k * 32;
                            v43 = (char *)v40 + v42;
                            if (*(int *)((char *)v40 + v42) != 1)
                                continue;
                            if (!(*(int *)(v43 + UnresolvableCallTarget) & 1))
                            {
                                if (v4)
                                {
                                    v44 = idx->field_c - 1 - v4 + *(int *)(v43 + UnresolvableJumpTarget) + v43[2] + v43[7] & -v43[7];
                                    sub_81094ff1(&v9);
                                    v10 = 1;
                                    v11 = v4;
                                    v8 = 88;
                                    v45 = sub_810ae570("rw_block", v41, v44, &v8);
                                    v46 = idx;
                                    v46->field_8 = v45;
                                    if (v45 >= CallReturn)
                                    {
                                        sub_810aee60();
                                        v47 = (char *)v46->field_20 + v42;
                                        v48 = v47[2] + v46->field_c;
                                        v47[2] = v48;
                                        v49 = *(int *)(v47 + UnresolvableJumpTarget);
                                        *(unsigned int *)(v46 + UnresolvableCallTarget) = v48;
                                        *(unsigned int *)(v46 + UnresolvableCallTarget) = v49;
                                        goto LABEL_81001be9;
                                    }
                                    else
                                    {
                                        v67 = idx;
                                        v68 = v45;
                                    }
                                }
                                else
                                {
                                    v67 = idx;
                                    v68 = -0x1;
                                }
                                if (CallReturn < *(int *)(v67 + sub_4))
                                {
                                    sub_810aee40(*(int *)(v67 + sub_4));
                                    sub_81018151(l);
                                    sub_810aed60(v14);
                                    return v68;
                                }
                                sub_81018151(l);
                                sub_810aed60(v14);
                                return v68;
                            }
                            v44 = *(int *)(v43 + UnresolvableJumpTarget) + v43[7] - 1 & -v43[7];
                            sub_81094ff1(&v9, CallReturn, 84);
                            v11 = v3;
                            v8 = 88;
                            v10 = 1;
                            v50 = sub_810ae570("rx_block", 203477072, v44, &v8);
                            *(int *)(idx + sub_4) = v50;
                            if (v50 < CallReturn)
                            {
                                sub_81018151(l);
                                sub_810aed60(v14);
                                return v50;
                            }
                            sub_810aee60();
                            v51 = idx;
                            v52 = (char *)v51->field_20 + v42;
                            v53 = v52[2] + v7;
                            v52[2] = v53;
                            v54 = *(int *)(v52 + UnresolvableJumpTarget);
                            v4 = v7 + v44;
                            v51->field_c = v53;
                            *(unsigned int *)(v51 + UnresolvableJumpTarget) = v54;
LABEL_81001be9:
                            v55 = CallReturn;
                            sub_81094ff1(l, CallReturn, 0x100000);
                            if (v44)
                            {
                                do
                                {
                                    v55 += 0x100000;
                                    sub_810ae590();
                                } while (v55 < v44);
                            }
                            v56 = idx;
                            v40 = &v56->field_20->field_0;
                            v57 = (char *)v40 + v42;
                            v58 = *(int *)(v57 + UnresolvableCallTarget);
                            if (*(int *)(v57 + UnresolvableCallTarget))
                            {
                                v5 = k;
                                v6 = v41;
                                m = CallReturn;
                                do
                                {
                                    if (m != v58)
                                    {
                                        n = CallReturn;
                                        v61 = *(int *)(v57 + sub_4) + m;
                                        do
                                        {
                                            v62 = CallReturn + (n + v61 < n);
                                            v63 = sub_810af150(v14, (char *)l + n, 0x100000 - n, v62, n + v61, v62);
                                            n += v63;
                                            if (CallReturn >= v63)
                                            {
                                                v13 = idx;
                                                v65 = v14;
                                                v66 = -0x1;
                                                goto LABEL_81001c75;
                                            }
                                        } while (0x100000 > n);
                                        v40 = &idx->field_20->field_0;
                                    }
                                    sub_810ae590(*(int *)((char *)v40 + v42 + 8) + m, l, 0x100000);
                                    v56 = idx;
                                    v40 = &v56->field_20->field_0;
                                    v57 = (char *)v40 + v42;
                                    v58 = *(int *)(v57 + UnresolvableCallTarget);
                                    m += 0x100000;
                                } while (m < v58);
                                k = v5;
                                v41 = v6;
                            }
                            v38 = v56->field_1c;
                            k += 1;
                        } while (v38->field_2c > (int)k);
                        v13 = idx;
                    }
                    sub_81018151(l);
                    sub_810aed60(v14);
                    v69 = v13->field_1c;
                    v70 = v69->field_2c;
                    if (v70)
                    {
                        v71 = &v13->field_20->field_0;
                        v72 = v71;
                        do
                        {
                            if (*v72 == 1879048193)
                            {
                                v13->field_60 = v13->field_c + v72[2];
                                v13->field_64 = *(int *)(v72 + UnresolvableJumpTarget);
                            }
                            v72 += 8;
                        } while (&v71[8 * v70] != v72);
                    }
                    v73 = v69->field_30;
                    if (v73)
                    {
                        v74 = v13->field_58;
                        v75 = v13->field_c;
                        v76 = (char *)v13->field_24 + 40 * v73;
                        iter = &v13->field_24->field_0;
                        idx = ".dynamic";
                        v3 = ".dynstr";
                        v4 = ".dynsym";
                        v5 = ".rel.dyn";
                        do
                        {
                            v78 = *iter + v74;
                            v79 = *(int *)(iter + UnresolvableJumpTarget);
                            v80 = iter[3] + v75;
                            if (!sub_81097349(v78, idx))
                            {
                                v13->field_28 = v80;
                                v13->field_40 = v79 >> 3;
                            }
                            else if (!sub_81097349(v78, v3))
                            {
                                v13->field_5c = v80;
                            }
                            else if (!sub_81097349(v78, v4))
                            {
                                v13->field_2c = v80;
                                v13->field_44 = v79 >> sub_4;
                            }
                            else if (!sub_81097349(v78, v5))
                            {
                                v13->field_30 = v80;
                                v13->field_48 = v79 >> 3;
                            }
                            else if (!sub_81097349(v78, ".rel.plt"))
                            {
                                v13->field_34 = v80;
                                v13->field_4c = v79 >> 3;
                            }
                            else if (!sub_81097349(v78, ".init_array"))
                            {
                                v13->field_38 = v80;
                                v13->field_50 = v79 >> 2;
                            }
                            else if (!sub_81097349(v78, ".hash"))
                            {
                                v13->field_3c = v80;
                            }
                            iter += 10;
                        } while (v76 != iter);
                    }
                    l = v13->field_28;
                    if (l)
                    {
                        if (v13->field_5c)
                        {
                            v84 = v13->field_2c;
                            if (v13->field_2c)
                            {
                                v84 = v13->field_30;
                                if (v84)
                                {
                                    v84 = v13->field_34;
                                    if (v84)
                                    {
                                        v85 = v13->field_40;
                                        if (CallReturn < (int)v85)
                                        {
                                            v86 = &l[2 * v85];
                                            if ((int)v85 > CallReturn)
                                                goto LABEL_81001e41;
                                        }
                                        else
                                        {
                                            v86 = &l[2 * v85];
                                            if ((int)v85 > CallReturn)
                                            {
                                                do
                                                {
LABEL_81001e41:
                                                    v87 = l + 2;
                                                    v13->field_54 = (*l == 14 ? (unsigned int *)(*(int *)(v87 - sub_4) + (char *)v13->field_5c) : *(int *)(v87 - sub_4));
                                                    l = v87;
                                                } while (l != v86);
                                            }
                                        }
                                        if (g_8114aacc || g_8114aac8)
                                            *(st_810019bd_1 **)g_8114aac8 = v13;
                                        else
                                            g_8114aacc = v13;
                                        g_8114aac8 = v13;
                                        return CallReturn;
                                    }
                                }
                            }
                            l = v84;
                        }
                        else
                        {
                            l = CallReturn;
                            v65 = -0x1;
                            v66 = -0x2;
LABEL_81001c75:
                            if (v13->field_8 > CallReturn)
                                sub_810aee40(v13->field_8);
                            if (*(int *)(v13 + sub_4) > CallReturn)
                                sub_810aee40(*(int *)(v13 + sub_4));
                            sub_81018151(l);
                            if (v65 != -0x1)
                            {
                                sub_810aed60(v65);
                                return v66;
                            }
                            return v66;
                        }
                    }
                    v65 = -0x1;
                    v66 = -0x2;
                    goto LABEL_81001c75;
                }
            }
        }
    }
    sub_810aed60(v14);
    return -0x1;
}
