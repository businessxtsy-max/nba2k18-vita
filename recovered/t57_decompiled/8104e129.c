typedef struct st_8104e129_0 {
    char padding_0[68];
    unsigned int field_44;
} st_8104e129_0;

typedef struct st_8104e129_1 {
    char padding_0[64];
    int field_40;
    char padding_44[4];
    struct st_8104e129_2 *field_48;
} st_8104e129_1;

typedef struct st_8104e129_4 {
    char padding_0[780];
    int field_30c;
    unsigned int field_310;
} st_8104e129_4;

typedef struct st_8104e129_3 {
    char padding_0[7];
    char field_7;
    char field_8;
    char field_9;
} st_8104e129_3;

typedef struct st_8104e129_2 {
    char field_0;
} st_8104e129_2;

extern int g_810ba48c;
extern int g_810ba494;
extern int g_810ba4a0;
extern int g_810ba4b0;
extern int g_810ba4e0;
extern int g_810ba4ec;
extern int g_810ba548;
extern int g_810ba554;
extern int g_810bcf90;

void sub_8104e129(int a0, unsigned int a1, unsigned int a2)
{
    int j;  // r0
    char *i;  // r5
    unsigned int v16;  // r1
    unsigned int v17;  // r1
    unsigned int n;  // r3
    char *v20;  // r0
    unsigned int v21;  // r2
    char *v22;  // r0
    char *v23;  // r2
    int v24;  // r7
    unsigned int l;  // r3
    unsigned int v8;  // r3
    char *v26;  // r2
    char *iter;  // r1
    char *v28;  // r2
    unsigned int k;  // r3
    unsigned int v31;  // r3
    char *v32;  // r9
    unsigned int v33;  // r10
    unsigned int v34;  // r4
    st_8104e129_0 *iter1;  // r5
    st_8104e129_1 *v36;  // r1
    char *v37;  // r6
    char *v38;  // r6
    int v39;  // r8
    int v40;  // r6
    unsigned int v43;  // r3
    st_8104e129_3 *v44;  // r7
    unsigned int v45;  // r3
    char *v10;  // r4
    st_8104e129_3 *v46;  // r5
    unsigned int v47;  // r3
    st_8104e129_3 *v48;  // r12
    st_8104e129_3 *v49;  // r3
    st_8104e129_3 *v50;  // r2
    char *v51;  // r0
    char *v52;  // r2
    int iter2;  // r4
    unsigned int i1;  // r3
    char *v55;  // r2
    unsigned int m;  // r3
    char *v56;  // r1
    char *v57;  // r2
    unsigned int i0;  // r3
    unsigned int v60;  // r3
    int v61;  // r7
    int v62;  // r8
    char *v63;  // r6
    unsigned int v64;  // r9
    st_8104e129_0 *node;  // r5
    char *v12;  // r0
    unsigned int v66;  // r7
    unsigned int v67;  // r7
    st_8104e129_3 *v70;  // r0
    unsigned int v71;  // r3
    unsigned int v72;  // r3
    unsigned int v13;  // r2
    char *v14;  // r7
    unsigned int v15;  // r3
    char *v0;  // [bp-0xbc], Other Possible Types: st_8104e129_3 *
    char *v1;  // [bp-0xb8], Other Possible Types: st_8104e129_3 *
    st_8104e129_4 *idx;  // [bp-0xb4], Other Possible Types: unsigned int
    unsigned int v3;  // [bp-0xb0]
    st_8104e129_3 *v4;  // [bp-0xac]
    char v5;  // [bp-0xa8]

    if (a1 != 35633)
    {
        if (a2)
        {
            j = sub_81098fa9();
            if (j)
            {
                do
                {
                    sub_810aefc0(j, "(vgl_Face > 0)", 14);
                    j = sub_81098fa9(j, "gl_FrontFacing");
                } while (j);
            }
        }
        i = sub_81098fa9(a0, &g_810ba48c);
        if (i)
        {
            while (1)
            {
                v8 = i[7];
                if (v8 == (v8 != 32 ? 9 : 32))
                    break;
                i = sub_81098fa9(i + 1, &g_810ba48c);
                if (!i)
                    goto LABEL_8104e57d;
            }
            v10 = sub_81096f91(a0, "texture");
            if (v10)
                goto LABEL_8104e18f;
LABEL_8104e1d7:
            v14 = v10;
            if (!i)
                goto LABEL_8104e1e7;
        }
        else
        {
LABEL_8104e57d:
            v10 = sub_81096f91(a0, "texture");
            if (!v10)
                return;
LABEL_8104e18f:
            do
            {
                m = *(v10 - 1);
                v12 = v10 + 7;
                v13 = m & 247;
                if ((m != 9 ? v13 : m) != (m != 9 ? 32 : 9))
                    continue;
                m = v10[7];
                if (m == (m != 9 ? 32 : 9))
                {
                    do
                    {
                        m = v12[1];
                        v12 += 1;
                    } while (m == (m != 9 ? 32 : 9));
                }
                if (m == (m != 59 ? 44 : 59))
                    goto LABEL_8104e1d7;
            } while ((v10 = sub_81096f91(v12, "texture", v13, m), v10));
            if (!i)
                return;
        }
LABEL_8104e1db:
        if (v10)
        {
LABEL_8104e1df:
            v14 = (v10 <= i ? v10 : i);
LABEL_8104e1e7:
            if (v14 != i)
                goto LABEL_8104e1eb;
        }
LABEL_8104e2b3:
        v22 = sub_81097269(i, 59);
        v23 = v22;
        v24 = -0x1;
        l = *v23;
        v26 = v23 - 1;
        iter = v26;
        if (l == (l != 32 ? 9 : 32))
        {
            do
            {
LABEL_8104e3f5:
                l = *v26;
                v26 -= 1;
                v22 = iter;
                v24 += 1;
                iter -= 1;
            } while (l == (l != 32 ? 9 : 32));
        }
        if (l == 59)
        {
            iter = v22 - 1;
            goto LABEL_8104e3f5;
        }
        do
        {
            v28 = v26;
            k = *v28;
            v31 = (k == (k != 32 ? 9 : 32) ? CallReturn : 1);
            v26 = v28 - 1;
        } while (k != (k != 32 ? 9 : 32));
        v22[1] = v31;
        idx = 0x819b8800;
        if (*0x819b8b0c > CallReturn)
        {
            v32 = v28 + 1;
            v0 = i;
            v1 = v10;
            v33 = 0xffffffff;
            v34 = v31;
            iter1 = 0x819b8b18;
            do
            {
                if (!sub_81097349(iter1, v32))
                {
                    v33 = v34;
                    iter1->field_44 = *(int *)0x819b8b10;
                }
                v34 += 1;
                iter1 = &iter1[1].padding_0[4];
            } while (v34 != *(int *)0x819b8b0c);
            i = v0;
            v10 = v1;
            if (v33 == 0xffffffff)
                goto LABEL_8104e41b;
            v36 = 2174454552 + 76 * v33;
            v37 = v36->field_48;
            if (v37 == 2)
            {
                v40 = v36->field_40;
                if (v40 != 0xffffffff)
                {
                    sub_81097621(idx + (v40 + 10) * 64, v32);
                    v38 = &v5;
                    *(char *)(idx + v40 + 778) = 1;
                    sub_8109666d(&v5, "CIN(%s, %d);", i + 8, v40);
                }
                else
                {
                    v38 = &v5;
                    sub_8109666d(&v5, &g_810ba554, i + 8);
                }
            }
            else if (v37 != 3)
            {
                v38 = (v37 != 1 ? &v5 : v37);
                if (v37 == 1)
                {
                    v39 = v36->field_40;
                    if (v39 == 0xffffffff)
                        goto LABEL_8104e41b;
                    sub_81097621(idx + v39 * 64, v32);
                    *(char *)(idx + v39 + 0x300) = (char)v38;
                    v38 = &v5;
                    sub_8109666d(&v5, "VIN(%s, %d);", i + 8, v39);
                }
            }
            else
            {
                v38 = &v5;
                sub_8109666d(&v5, "FIN(%s, %d);", i + 8, v36->field_40);
            }
        }
        else
        {
LABEL_8104e41b:
            v38 = &v5;
            sub_8109666d(&v5, &g_810ba548, i + 8);
        }
        sub_810aefc0(i, v38, sub_81098a41(v38));
        if (v24 > CallReturn)
            sub_810aefe0(&i[sub_81098a41(v38)], 32, v24);
        i = sub_81098fa9(i, &g_810ba48c);
        if (i)
        {
            do
            {
                v43 = i[7];
                if (v43 == (v43 != 32 ? 9 : 32))
                    goto LABEL_8104e1db;
                i = sub_81098fa9(i + 7, &g_810ba48c);
            } while (i);
        }
        v14 = v10;
        i = CallReturn;
        if (v10)
        {
LABEL_8104e1eb:
            do
            {
                v15 = *v14;
                v16 = (v15 != 116 ? 27188 : 27180);
                v17 = (v15 == 116 ? v16 & 0xffff | 0x810b0000 : v16);
                sub_810aefc0(v14, (v15 != 116 ? v17 & 0xffff | 0x810b0000 : v17), 7, v15);
                v10 = sub_81096f91(v14, "texture");
                if (!v10)
                {
LABEL_8104e2af:
                    if (!i)
                        return;
                    goto LABEL_8104e2b3;
                }
                while (1)
                {
                    n = *(v10 - 1);
                    v20 = v10 + 7;
                    v21 = n & 247;
                    if ((n != 9 ? v21 : n) == (n != 9 ? 32 : 9))
                        break;
LABEL_8104e223:
                    v10 = sub_81096f91(v20, "texture", v21, n);
                    if (!v10)
                        goto LABEL_8104e2af;
                }
                n = v10[7];
                if (n == (n != 9 ? 32 : 9))
                {
                    do
                    {
                        n = v20[1];
                        v20 += 1;
                    } while (n == (n != 9 ? 32 : 9));
                }
                if (n != (n != 59 ? 44 : 59))
                    goto LABEL_8104e223;
                v14 = v10;
            } while (!i);
            goto LABEL_8104e1df;
        }
        return;
    }
    else
    {
        v44 = sub_81098fa9();
        if (v44)
        {
            while (1)
            {
                v45 = v44->field_9;
                if (v45 == (v45 != 32 ? 9 : 32))
                    break;
                v44 = sub_81098fa9(&v44->field_9, &g_810bcf90);
                if (!v44)
                    goto LABEL_8104e77d;
            }
            v46 = sub_81098fa9(a0, &g_810ba48c);
            if (!v46)
            {
LABEL_8104e4a5:
                if (v44)
                    goto LABEL_8104e4ab;
LABEL_8104e755:
                v48 = v46;
                goto LABEL_8104e4b9;
            }
        }
        else
        {
LABEL_8104e77d:
            v46 = sub_81098fa9(a0, &g_810ba48c);
            if (!v46)
                return;
        }
        while (1)
        {
            v47 = v46->field_7;
            if (v47 == (v47 != 32 ? 9 : 32))
                goto LABEL_8104e4a5;
            v46 = sub_81098fa9(&v46->field_7, &g_810ba48c);
            if (!v46)
            {
                if (!v44)
                    return;
                goto LABEL_8104e4ab;
                return;
            }
        }
    }
    while (1)
    {
LABEL_8104e693:
        while (1)
        {
            v72 = v44->field_9;
            if (v72 == (v72 != 32 ? 9 : 32))
                break;
            v44 = sub_81098fa9(&v44->field_9, &g_810bcf90);
            if (!v44)
            {
                if (!v46)
                    return;
                goto LABEL_8104e755;
            }
        }
LABEL_8104e4ab:
        if (v46)
            break;
LABEL_8104e66b:
        sub_810aefc0(v44, &g_810ba494, 10);
        v46 = CallReturn;
        v44 = sub_81098fa9(v44, &g_810bcf90);
        if (!v44)
            return;
    }
    while (1)
    {
LABEL_8104e4b1:
        v48 = (v46 <= v44 ? v46 : v44);
LABEL_8104e4b9:
        v49 = v44;
        v50 = v48;
        v0 = v48;
        v1 = v44;
        idx = 0x819b8800;
        v3 = 2174454552;
        while (1)
        {
            if (v49 != v50)
            {
LABEL_8104e4e3:
                v51 = sub_81097269(v0, 59);
                v52 = v51;
                iter2 = -0x1;
                i1 = *v52;
                v55 = v52 - 1;
                v56 = v55;
                if (i1 != (i1 != 32 ? 9 : 32))
                {
LABEL_8104e4ff:
                    if (i1 != 59)
                        goto LABEL_8104e503;
                    v56 = v51 - 1;
                    do
                    {
LABEL_8104e503:
                        v57 = v55;
                        i0 = *v57;
                        v60 = (i0 == (i0 != 9 ? 32 : 9) ? CallReturn : 1);
                        v55 = v57 - 1;
                    } while (i0 != (i0 != 9 ? 32 : 9));
                    v51[1] = v60;
                    v61 = idx->field_30c;
                    if (v61 > CallReturn)
                    {
                        v62 = v60;
                        v4 = v46;
                        v63 = v57 + 1;
                        v64 = 0xffffffff;
                        node = 0x819b8b18;
                        do
                        {
                            if (!sub_81097349(node, v63))
                            {
                                v64 = v62;
                                node->field_44 = idx->field_310;
                            }
                            v62 += 1;
                            node = &node[1].padding_0[4];
                        } while (v62 != v61);
                        v46 = v4;
                        if (v64 == 0xffffffff)
                            goto LABEL_8104e761;
                    }
                    else
                    {
LABEL_8104e761:
                        sub_8109666d(&v5, &g_810ba4e0, &v46->field_8);
                        goto LABEL_8104e61f;
                    }
                }
                else
                {
                    do
                    {
                        i1 = *v55;
                        v55 -= 1;
                        v51 = v56;
                        iter2 += 1;
                        v56 -= 1;
                    } while (i1 == (i1 != 9 ? 32 : 9));
                    goto LABEL_8104e4ff;
                }
                switch (*(int *)(v3 + 76 * v64 + 72))
                {
                case 1:
                    v67 = *(int *)(v3 + 76 * v64 + 64);
                    if (v67 != 0xffffffff)
                    {
                        sub_81097621(&idx->padding_0[64 * v67], v63);
                        idx->padding_0[0x300 + v67] = 1;
                        sub_8109666d(&v5, &g_810ba4a0, &v46->field_8, v67);
                        goto LABEL_8104e61f;
                    }
                    goto LABEL_8104e761;
                case 2:
                    v66 = *(int *)(v3 + 76 * v64 + 64);
                    if (v66 != 0xffffffff)
                    {
                        sub_81097621(&idx->padding_0[640 + 64 * v66], v63);
                        idx->padding_0[778 + v66] = 1;
                        sub_8109666d(&v5, &g_810ba4b0, &v46->field_8, v66);
                        goto LABEL_8104e61f;
                    }
                    else
                    {
                        sub_8109666d(&v5, &g_810ba4ec, &v46->field_8);
                        goto LABEL_8104e61f;
                    }
                case 3:
                    sub_8109666d(&v5, "FOUT(%s,%d);", &v46->field_8, CallReturn);
                    goto LABEL_8104e61f;
                case 4:
                    sub_8109666d(&v5, "POUT(%s,%d);", &v46->field_8, *(int *)(v3 + 76 * v64 + 64));
                    goto LABEL_8104e61f;
                default:
LABEL_8104e61f:
                    sub_810aefc0(v46, &v5, sub_81098a41(&v5));
                    if (iter2 > CallReturn)
                        sub_810aefe0(&v46->padding_0[sub_81098a41(&v5)], 32, iter2);
                    do
                    {
                        v70 = sub_81098fa9(v0, &g_810ba48c);
                        v46 = v70;
                        if (!v70)
                        {
                            v44 = v1;
                            if (!v44)
                                return;
                            goto LABEL_8104e66b;
                        }
                        v71 = v70->field_7;
                        v0 = &v70->field_7;
                    } while (v71 != (v71 != 32 ? 9 : 32));
                    v49 = v1;
                    if (v49)
                    {
                        v44 = v49;
                        goto LABEL_8104e4b1;
                    }
                    else
                    {
                        v50 = v46;
                        v0 = v46;
                        break;
                    }
                }
            }
            else
            {
                sub_810aefc0(v1, &g_810ba494, 10);
                v1 = sub_81098fa9(v1, &g_810bcf90);
                if (v1)
                {
                    v44 = v1;
                    goto LABEL_8104e693;
                }
                else
                {
                    if (!v46)
                        return;
                    v0 = v46;
                    goto LABEL_8104e4e3;
                }
            }
        }
    }
}
