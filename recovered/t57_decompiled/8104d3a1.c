typedef struct st_8104d3a1_4 {
    char padding_0[1];
    char field_1;
} st_8104d3a1_4;

typedef struct st_8104d3a1_0 {
    char padding_0[64];
    int field_40;
    char padding_44[4];
    unsigned int field_48;
} st_8104d3a1_0;

typedef struct st_8104d3a1_1 {
    char padding_0[768];
    char field_300;
    char field_301;
    char field_302;
    char field_303;
    char field_304;
    char field_305;
    char field_306;
    char field_307;
    char field_308;
    char field_309;
    char field_30a;
    char field_30b;
} st_8104d3a1_1;

typedef struct st_8104d3a1_3 {
    char padding_0[768];
    char field_300;
    char field_301;
    char field_302;
    char field_303;
    char field_304;
    char field_305;
    char field_306;
    char field_307;
    char field_308;
    char field_309;
    char field_30a;
    char field_30b;
    unsigned int field_30c;
} st_8104d3a1_3;

typedef struct st_8104d3a1_2 {
    char padding_0[7];
    char field_7;
    char field_8;
    char field_9;
} st_8104d3a1_2;

extern int g_810ba48c;
extern int g_810ba494;
extern int g_810ba4a0;
extern int g_810ba4b0;
extern int g_810ba4e0;
extern int g_810ba4ec;
extern int g_810ba548;
extern int g_810ba554;
extern int g_810bcf90;

void sub_8104d3a1(int a0, unsigned int a1, unsigned int a2)
{
    int j;  // r0
    char *v22;  // r7
    unsigned int v23;  // r3
    unsigned int v24;  // r1
    unsigned int v25;  // r1
    unsigned int i0;  // r3
    char *v28;  // r0
    unsigned int v29;  // r2
    char *v30;  // r0
    char *v31;  // r2
    char *i;  // r5
    int v32;  // r7
    unsigned int m;  // r3
    char *v34;  // r2
    char *iter;  // r1
    char *v36;  // r2
    unsigned int k;  // r3
    unsigned int l;  // r3
    char *v40;  // r6
    int v41;  // r11
    unsigned int v15;  // r3
    unsigned int v42;  // r4
    unsigned int v43;  // r9
    st_8104d3a1_0 *v44;  // r2
    unsigned int v45;  // r10
    char *v46;  // r6
    int v47;  // r11
    int v48;  // r10
    char *v49;  // r8
    unsigned int v50;  // r10
    unsigned int v51;  // r11
    unsigned int v52;  // r3
    unsigned int v53;  // r3
    st_8104d3a1_1 *v54;  // r3
    unsigned int v55;  // r10
    unsigned int v56;  // r11
    unsigned int v57;  // r3
    unsigned int v59;  // r3
    int v61;  // r0
    unsigned int v64;  // r3
    st_8104d3a1_2 *v65;  // r0
    unsigned int v66;  // r2
    st_8104d3a1_2 *v67;  // r7
    unsigned int v68;  // r3
    st_8104d3a1_2 *v69;  // r3
    char *v70;  // r0
    char *v71;  // r3
    char *v18;  // r4
    int v72;  // r5
    unsigned int i3;  // r2
    char *v74;  // r3
    char *v75;  // r3
    char *v76;  // r1
    char *v77;  // r3
    unsigned int i1;  // r4
    unsigned int i2;  // r4
    char *v81;  // r6
    unsigned int n;  // r3
    unsigned int v82;  // r9
    unsigned int v83;  // r8
    int v84;  // r11
    st_8104d3a1_4 *v85;  // r4
    unsigned int v86;  // r9
    unsigned int v87;  // r8
    unsigned int v88;  // r4
    unsigned int v89;  // r3
    unsigned int v90;  // r3
    unsigned int v91;  // r3
    char *v20;  // r0
    int v92;  // r0
    st_8104d3a1_2 *v95;  // r0
    unsigned int v96;  // r3
    unsigned int v97;  // r2
    unsigned int v21;  // r2
    st_8104d3a1_1 *v0;  // [bp-0xd4], Other Possible Types: st_8104d3a1_2 *
    st_8104d3a1_3 *v1;  // [bp-0xd0], Other Possible Types: char *, unsigned int
    st_8104d3a1_2 *v2;  // [bp-0xcc], Other Possible Types: unsigned int
    unsigned int v3;  // [bp-0xc8]
    st_8104d3a1_4 *v4;  // [bp-0xc4], Other Possible Types: unsigned int
    unsigned int v5;  // [bp-0xc0]
    unsigned int v6;  // [bp-0xbc]
    unsigned int v7;  // [bp-0xb8]
    unsigned int v8;  // [bp-0xb4]
    unsigned int v9;  // [bp-0xb0]
    unsigned int v10;  // [bp-0xac]
    char v11;  // [bp-0xa8]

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
                v15 = i[7];
                if (v15 == (v15 != 32 ? 9 : 32))
                    break;
                i = sub_81098fa9(i + 1, &g_810ba48c);
                if (!i)
                    goto LABEL_8104d955;
            }
            v18 = sub_81096f91(a0, "texture");
            if (v18)
                goto LABEL_8104d407;
LABEL_8104d44f:
            v22 = v18;
            if (!i)
                goto LABEL_8104d45f;
        }
        else
        {
LABEL_8104d955:
            v18 = sub_81096f91(a0, "texture");
            if (!v18)
                return;
LABEL_8104d407:
            do
            {
                n = *(v18 - 1);
                v20 = v18 + 7;
                v21 = n & 247;
                if ((n != 9 ? v21 : n) != (n != 9 ? 32 : 9))
                    continue;
                n = v18[7];
                if (n == (n != 32 ? 9 : 32))
                {
                    do
                    {
                        n = v20[1];
                        v20 += 1;
                    } while (n == (n != 9 ? 32 : 9));
                }
                if (n == (n != 59 ? 44 : 59))
                    goto LABEL_8104d44f;
            } while ((v18 = sub_81096f91(v20, "texture", v21, n), v18));
            if (!i)
                return;
        }
LABEL_8104d453:
        if (v18)
        {
LABEL_8104d457:
            v22 = (v18 <= i ? v18 : i);
LABEL_8104d45f:
            if (v22 != i)
                goto LABEL_8104d463;
        }
LABEL_8104d52b:
        v30 = sub_81097269(i, 59);
        v31 = v30;
        v32 = -0x1;
        m = *v31;
        v34 = v31 - 1;
        iter = v34;
        if (m == (m != 32 ? 9 : 32))
        {
            do
            {
LABEL_8104d675:
                m = *v34;
                v34 -= 1;
                v30 = iter;
                v32 += 1;
                iter -= 1;
            } while (m == (m != 9 ? 32 : 9));
        }
        if (m == 59)
        {
            iter = v30 - 1;
            goto LABEL_8104d675;
        }
        do
        {
            v36 = v34;
            k = *v36;
            l = (k == (k != 9 ? 32 : 9) ? CallReturn : 1);
            v34 = v36 - 1;
        } while (k != (k != 9 ? 32 : 9));
        v30[1] = l;
        v40 = v36 + 1;
        v0 = 0x819b8800;
        if (*0x819b8b0c > CallReturn)
        {
            v1 = v18;
            v41 = -2120512744;
            v42 = 0xffffffff;
            do
            {
                v42 = (!sub_81097349(v41, v40) ? l : v42);
                l += 1;
                v41 += 76;
            } while (l != *(int *)0x819b8b0c);
            v43 = v42;
            v18 = v1;
            if (v43 == 0xffffffff)
                goto LABEL_8104d68b;
            v44 = 2174454552 + 76 * v43;
            v45 = v44->field_48;
            if (v45 == 2)
            {
                v48 = v44->field_40;
                v49 = i + 8;
                if (v48 != 0xffffffff)
                {
                    v46 = &v11;
                    sub_81097621(&v0->padding_0[640 + 64 * v48], v40);
                    (&v0->field_30a)[v48] = 1;
                    sub_8109666d(&v11, "CIN(%s, %d);", v49, v48);
                    goto LABEL_8104d611;
                }
                else
                {
                    if (!v0->field_30a || sub_81097349(-2120512896, v40))
                    {
                        if (!v0->field_30b || sub_81097349(-2120512832, v40))
                        {
                            v46 = &v11;
                            sub_8109666d(&v11, &g_810ba554, v49);
                            goto LABEL_8104d611;
                        }
                        else
                        {
                            goto LABEL_8104dbb3;
                        }
                    }
                    else
                    {
LABEL_8104dbb3:
                        v46 = &v11;
                        sub_8109666d(&v11, "CIN(%s, %d);", v49);
                        goto LABEL_8104d611;
                    }
                }
            }
            else if (v45 != 3)
            {
                v40 = (v45 != 1 ? &v11 : v40);
                v46 = v40;
                if (v45 == 1)
                {
                    v47 = v44->field_40;
                    if (v47 != 0xffffffff)
                    {
                        v46 = &v11;
                        sub_81097621(&v0->padding_0[64 * v47], v40);
                        (&v0->field_300)[v47] = 1;
                        goto LABEL_8104d5ff;
                    }
                    goto LABEL_8104d68b;
                }
            }
            else
            {
                v46 = &v11;
                sub_8109666d(&v11, "FIN(%s, %d);", i + 8, CallReturn);
                goto LABEL_8104d611;
            }
            goto LABEL_8104d611;
        }
LABEL_8104d68b:
        if (*0x810f1538)
        {
            v50 = v0->field_300;
            if (!v50 || sub_81097349(-0x7e647800, v40))
            {
                v51 = v0->field_301;
                if (v51 && !sub_81097349(-2120513472, v40))
                    goto LABEL_8104e0cb;
                v52 = v0->field_302;
                if (v52 && !sub_81097349(-2120513408, v40))
                    goto LABEL_8104e0c7;
                v1 = v0->field_303;
                if (v1 && !sub_81097349(-2120513344, v40))
                    goto LABEL_8104e0c3;
                v2 = v0->field_304;
                if (v2 && !sub_81097349(-0x7e647700, v40))
                    goto LABEL_8104e0bf;
                v3 = v0->field_305;
                if (v3 && !sub_81097349(-2120513216, v40))
                    goto LABEL_8104e095;
                v4 = v0->field_306;
                if (v4 && !sub_81097349(-2120513152, v40))
                    goto LABEL_8104e091;
                v5 = v0->field_307;
                if (v5 && !sub_81097349(-2120513088, v40))
                    goto LABEL_8104e099;
                v6 = v0->field_308;
                if (v6 && !sub_81097349(-0x7e647600, v40))
                    goto LABEL_8104de2f;
                v53 = v0->field_309;
                if (v53 && (v7 = v53, v53 = v7, !sub_81097349(-2120512960, v40)))
                    goto LABEL_8104de49;
                if (CallReturn < *0x819b8b0c)
                    goto LABEL_8104de83;
                if (v50)
                {
                    if (!v51)
                    {
                        v50 = 1;
                    }
                    else if (!v52)
                    {
                        v50 = 2;
                    }
                    else if (!v1)
                    {
                        v50 = 3;
                    }
                    else if (!v2)
                    {
                        v50 = sub_4;
                    }
                    else if (!v3)
                    {
                        v50 = 5;
                    }
                    else if (!v4)
                    {
                        v50 = 6;
                    }
                    else if (!v5)
                    {
                        v50 = 7;
                    }
                    else if (v6)
                    {
                        v50 = 9;
                        if (v53)
                            goto LABEL_8104d7e3;
                    }
                    else
                    {
                        v50 = 8;
                    }
                }
                v1 = i + 8;
                v54 = &v0->padding_0[v50];
                v54->field_300 = 1;
                sub_81097621(&v0->padding_0[64 * v50], v40, v0, v54);
                goto LABEL_8104d7e7;
            }
        }
        else
        {
            v55 = v0->field_300;
            if (!v55 || sub_81097349(-0x7e647800, v40))
            {
                v56 = v0->field_301;
                if (!v56 || sub_81097349(-2120513472, v40))
                {
                    v57 = v0->field_302;
                    if (!v57 || sub_81097349(-2120513408, v40))
                    {
                        v1 = v0->field_303;
                        if (!v1 || sub_81097349(-2120513344, v40))
                        {
                            v2 = v0->field_304;
                            if (!v2 || sub_81097349(-0x7e647700, v40))
                            {
                                v3 = v0->field_305;
                                if (!v3 || sub_81097349(-2120513216, v40))
                                {
                                    v4 = v0->field_306;
                                    if (!v4 || sub_81097349(-2120513152, v40))
                                    {
                                        v5 = v0->field_307;
                                        if (!v5 || sub_81097349(-2120513088, v40))
                                        {
                                            v6 = v0->field_308;
                                            if (v6 && !sub_81097349(-0x7e647600, v40))
                                            {
LABEL_8104de2f:
                                            }
                                            else
                                            {
                                                v59 = v0->field_309;
                                                if (v59 && (v7 = v59, v59 = v7, !sub_81097349(-2120512960, v40)))
                                                {
LABEL_8104de49:
                                                }
                                                else
                                                {
                                                    if (*0x819b8b0c > CallReturn)
                                                    {
LABEL_8104de83:
                                                        v46 = &v11;
                                                        sub_8109666d(&v11, &g_810ba548);
                                                    }
                                                    else
                                                    {
                                                        if (!v55)
                                                        {
                                                            v61 = -0x7e647800;
                                                        }
                                                        else if (!v56)
                                                        {
                                                            v61 = -2120513472;
                                                            v55 = 1;
                                                        }
                                                        else if (!v57)
                                                        {
                                                            v61 = -2120513408;
                                                            v55 = 2;
                                                        }
                                                        else if (!v1)
                                                        {
                                                            v61 = -2120513344;
                                                            v55 = 3;
                                                        }
                                                        else if (!v2)
                                                        {
                                                            v61 = -0x7e647700;
                                                            v55 = sub_4;
                                                        }
                                                        else if (!v3)
                                                        {
                                                            v61 = -2120513216;
                                                            v55 = 5;
                                                        }
                                                        else if (!v4)
                                                        {
                                                            v61 = -2120513152;
                                                            v55 = 6;
                                                        }
                                                        else if (!v5)
                                                        {
                                                            v61 = -2120513088;
                                                            v55 = 7;
                                                        }
                                                        else if (!v6)
                                                        {
                                                            v61 = -0x7e647600;
                                                            v55 = 8;
                                                        }
                                                        else if (v59)
                                                        {
LABEL_8104d7e3:
                                                            goto LABEL_8104d7e7;
                                                        }
                                                        else
                                                        {
                                                            v61 = -2120512960;
                                                            v55 = 9;
                                                        }
                                                        v1 = i + 8;
                                                        (&v0->field_300)[v55] = 1;
                                                        sub_81097621(v61, v40);
LABEL_8104d7e7:
                                                        v46 = &v11;
                                                        sub_8109666d(&v11, "VIN(%s, %d);");
                                                    }
LABEL_8104d611:
                                                    sub_810aefc0(i, v46, sub_81098a41(v46));
                                                    if (v32 > CallReturn)
                                                        sub_810aefe0(&i[sub_81098a41(v46)], 32, v32);
                                                    i = sub_81098fa9(i, &g_810ba48c);
                                                    if (i)
                                                    {
                                                        do
                                                        {
                                                            v64 = i[7];
                                                            if (v64 == (v64 != 32 ? 9 : 32))
                                                                goto LABEL_8104d453;
                                                            i = sub_81098fa9(i + 7, &g_810ba48c);
                                                        } while (i);
                                                    }
                                                    v22 = v18;
                                                    i = CallReturn;
                                                    if (!v18)
                                                        goto LABEL_8104d805;
LABEL_8104d463:
                                                    do
                                                    {
                                                        v23 = *v22;
                                                        v24 = (v23 != 116 ? 27188 : 27180);
                                                        v25 = (v23 == 116 ? v24 & 0xffff | 0x810b0000 : v24);
                                                        sub_810aefc0(v22, (v23 != 116 ? v25 & 0xffff | 0x810b0000 : v25), 7, v23);
                                                        v18 = sub_81096f91(v22, "texture");
                                                        if (!v18)
                                                        {
LABEL_8104d527:
                                                            if (!i)
                                                                return;
                                                            goto LABEL_8104d52b;
                                                        }
                                                        while (1)
                                                        {
                                                            i0 = *(v18 - 1);
                                                            v28 = v18 + 7;
                                                            v29 = i0 & 247;
                                                            if ((i0 != 9 ? v29 : i0) == (i0 != 9 ? 32 : 9))
                                                                break;
LABEL_8104d49b:
                                                            v18 = sub_81096f91(v28, "texture", v29, i0);
                                                            if (!v18)
                                                                goto LABEL_8104d527;
                                                        }
                                                        i0 = v18[7];
                                                        if (i0 == (i0 != 32 ? 9 : 32))
                                                        {
                                                            do
                                                            {
                                                                i0 = v28[1];
                                                                v28 += 1;
                                                            } while (i0 == (i0 != 9 ? 32 : 9));
                                                        }
                                                        if (i0 != (i0 != 59 ? 44 : 59))
                                                            goto LABEL_8104d49b;
                                                        v22 = v18;
                                                    } while (!i);
                                                    goto LABEL_8104d457;
                                                }
                                            }
                                        }
                                        else
                                        {
LABEL_8104e099:
                                        }
                                    }
                                    else
                                    {
LABEL_8104e091:
                                    }
                                }
                                else
                                {
LABEL_8104e095:
                                }
                            }
                            else
                            {
LABEL_8104e0bf:
                            }
                        }
                        else
                        {
LABEL_8104e0c3:
                        }
                    }
                    else
                    {
LABEL_8104e0c7:
                    }
                }
                else
                {
LABEL_8104e0cb:
                }
            }
        }
        v46 = &v11;
LABEL_8104d5ff:
        sub_8109666d(&v11, "VIN(%s, %d);", i + 8);
LABEL_8104d805:
        return;
    }
    else
    {
        v65 = sub_81098fa9();
        if (v65)
        {
            while (1)
            {
                v66 = v65->field_9;
                if (v66 == (v66 != 32 ? 9 : 32))
                    break;
                v65 = sub_81098fa9(&v65->field_9, &g_810bcf90, v66);
                if (!v65)
                {
                    v65 = CallReturn;
                    goto LABEL_8104dd15;
                }
            }
            v65 = v65;
            v67 = sub_81098fa9(a0, &g_810ba48c);
            if (v67)
                goto LABEL_8104d85d;
LABEL_8104d883:
            if (!v65)
                goto LABEL_8104db87;
LABEL_8104d88b:
            if (v67)
                goto LABEL_8104d891;
LABEL_8104da63:
            sub_810aefc0(v65, &g_810ba494, 10);
            v67 = CallReturn;
            v65 = sub_81098fa9(v65, &g_810bcf90);
            if (!v65)
                return;
        }
        else
        {
LABEL_8104dd15:
            v67 = sub_81098fa9(a0, &g_810ba48c);
            if (!v67)
                return;
LABEL_8104d85d:
            while (1)
            {
                v68 = v67->field_7;
                if (v68 == (v68 != 32 ? 9 : 32))
                    goto LABEL_8104d883;
                v67 = sub_81098fa9(&v67->field_7, &g_810ba48c);
                if (!v67)
                {
                    if (!v65)
                        return;
                    goto LABEL_8104d88b;
                    return;
                }
            }
        }
    }
LABEL_8104da8b:
    do
    {
        v97 = v65->field_9;
        if (v97 == (v97 != 32 ? 9 : 32))
            goto LABEL_8104d88b;
        v65 = sub_81098fa9(&v65->field_9, &g_810bcf90, v97);
    } while (v65);
    v65 = CallReturn;
    if (!v67)
        return;
LABEL_8104db87:
    v0 = v67;
    while (1)
    {
LABEL_8104d891:
        v0 = (v67 <= v65 ? v67 : v65);
        v69 = v65;
        v1 = 0x819b8800;
        v2 = v65;
        v3 = 2174454552;
        while (1)
        {
            if (v69 != v0)
            {
LABEL_8104d8c5:
                v70 = sub_81097269(v0, 59);
                v71 = v70;
                v72 = -0x1;
                i3 = *v71;
                v74 = v71 - 1;
                v75 = v74;
                v76 = v74;
                if (i3 != (i3 != 32 ? 9 : 32))
                {
LABEL_8104d8e3:
                    if (i3 != 59)
                        goto LABEL_8104d8e9;
                    v76 = v70 - 1;
                    v75 = v74;
                    do
                    {
LABEL_8104d8e9:
                        v77 = v74;
                        i1 = *v77;
                        i2 = (i1 == (i1 != 9 ? 32 : 9) ? CallReturn : 1);
                        v74 = v77 - 1;
                    } while (i1 != (i1 != 9 ? 32 : 9));
                    v81 = v77 + 1;
                    v70[1] = i2;
                    v82 = v1->field_30c;
                    if ((int)v82 > CallReturn)
                    {
                        v83 = 0xffffffff;
                        v84 = -2120512744;
                        do
                        {
                            v83 = (!sub_81097349(v84, v81) ? i2 : v83);
                            i2 += 1;
                            v84 += 76;
                        } while (i2 != v82);
                        if (v83 == 0xffffffff)
                            goto LABEL_8104dbe5;
                    }
                    else
                    {
LABEL_8104dbe5:
                        v88 = v1->field_300;
                        if (v88 && !sub_81097349(-0x7e647800, v81))
                        {
LABEL_8104dcfd:
                            sub_8109666d(&v11, &g_810ba4a0, &v67->field_8);
                            goto LABEL_8104da1f;
                        }
                        v89 = v1->field_301;
                        if (v89 && !sub_81097349(-2120513472, v81))
                            goto LABEL_8104dcfd;
                        v90 = v1->field_302;
                        if (v90 && !sub_81097349(-2120513408, v81))
                            goto LABEL_8104dcfd;
                        v4 = v1->field_303;
                        if (v4 && !sub_81097349(-2120513344, v81))
                            goto LABEL_8104dcfd;
                        v5 = v1->field_304;
                        if (v5 && !sub_81097349(-0x7e647700, v81))
                            goto LABEL_8104dcfd;
                        v6 = v1->field_305;
                        if (v6 && !sub_81097349(-2120513216, v81))
                            goto LABEL_8104dcfd;
                        v7 = v1->field_306;
                        if (v7 && !sub_81097349(-2120513152, v81))
                            goto LABEL_8104dcfd;
                        v8 = v1->field_307;
                        if (v8 && !sub_81097349(-2120513088, v81))
                            goto LABEL_8104dcfd;
                        v9 = v1->field_308;
                        if (v9 && !sub_81097349(-0x7e647600, v81))
                            goto LABEL_8104dcfd;
                        v91 = v1->field_309;
                        if (v91 && (v10 = v91, v91 = v10, !sub_81097349(-2120512960, v81)))
                            goto LABEL_8104dcfd;
                        if ((int)v82 > CallReturn)
                        {
                            sub_8109666d(&v11, &g_810ba4e0);
                            goto LABEL_8104da1f;
                        }
                        if (!v88)
                        {
                            v92 = -0x7e647800;
                        }
                        else if (!v89)
                        {
                            v92 = -2120513472;
                            v88 = 1;
                        }
                        else if (!v90)
                        {
                            v92 = -2120513408;
                            v88 = 2;
                        }
                        else if (!v4)
                        {
                            v92 = -2120513344;
                            v88 = 3;
                        }
                        else if (!v5)
                        {
                            v92 = -0x7e647700;
                            v88 = sub_4;
                        }
                        else if (!v6)
                        {
                            v92 = -2120513216;
                            v88 = 5;
                        }
                        else if (!v7)
                        {
                            v92 = -2120513152;
                            v88 = 6;
                        }
                        else if (!v8)
                        {
                            v92 = -2120513088;
                            v88 = 7;
                        }
                        else if (v9)
                        {
                            v92 = -2120512960;
                            v88 = 9;
                            if (v91)
                                goto LABEL_8104df33;
                        }
                        else
                        {
                            v92 = -0x7e647600;
                            v88 = 8;
                        }
                        v4 = &v67->field_8;
                        (&v1->field_300)[v88] = 1;
                        sub_81097621(v92, v81);
LABEL_8104df33:
                        sub_8109666d(&v11, &g_810ba4a0);
                        goto LABEL_8104da1f;
                    }
                }
                else
                {
                    do
                    {
                        i3 = *v75;
                        v74 = v75 - 1;
                        v70 = v76;
                        v72 += 1;
                        v76 -= 1;
                        v75 = v74;
                    } while (i3 == (i3 != 9 ? 32 : 9));
                    goto LABEL_8104d8e3;
                }
                switch (*(int *)(v3 + 76 * v83 + 72))
                {
                case 1:
                    v87 = *(int *)(v3 + 76 * v83 + 64);
                    if (v87 != 0xffffffff)
                    {
                        sub_81097621(&v1->padding_0[64 * v87], v81);
                        (&v1->field_300)[v87] = 1;
                        sub_8109666d(&v11, &g_810ba4a0, &v67->field_8, v87);
                        goto LABEL_8104da1f;
                    }
                    goto LABEL_8104dbe5;
                case 2:
                    v85 = &v67->field_8;
                    v86 = *(int *)(v3 + 76 * v83 + 64);
                    if (v86 != 0xffffffff)
                    {
                        sub_81097621(&v1->padding_0[640 + 64 * v86], v81);
                        (&v1->field_30a)[v86] = 1;
                        sub_8109666d(&v11, &g_810ba4b0, v85, v86);
                        goto LABEL_8104da1f;
                    }
                    if ((!v1->field_30a || sub_81097349(-2120512896, v81)) && (!v1->field_30b || sub_81097349(-2120512832, v81)))
                    {
                        sub_8109666d(&v11, &g_810ba4ec, v85);
                        goto LABEL_8104da1f;
                    }
                    sub_8109666d(&v11, &g_810ba4b0, v85);
                    goto LABEL_8104da1f;
                case 3:
                    sub_8109666d(&v11, "FOUT(%s,%d);", &v67->field_8, CallReturn);
                    goto LABEL_8104da1f;
                case 4:
                    sub_8109666d(&v11, "POUT(%s,%d);", &v67->field_8, *(int *)(v3 + 76 * v83 + 64));
                    goto LABEL_8104da1f;
                default:
LABEL_8104da1f:
                    sub_810aefc0(v67, &v11, sub_81098a41(&v11));
                    if (v72)
                        sub_810aefe0(&v67->padding_0[sub_81098a41(&v11)], 32, v72);
                    do
                    {
                        v95 = sub_81098fa9(v0, &g_810ba48c);
                        v67 = v95;
                        if (!v95)
                        {
                            v65 = v2;
                            if (!v65)
                                return;
                            goto LABEL_8104da63;
                        }
                        v96 = v95->field_7;
                        v0 = &v95->field_7;
                    } while (v96 != (v96 != 32 ? 9 : 32));
                    v69 = v2;
                    if (v69)
                    {
                        v65 = v69;
                        goto LABEL_8104d891;
                    }
                    else
                    {
                        v0 = v67;
                        break;
                    }
                }
            }
            else
            {
                sub_810aefc0(v2, &g_810ba494, 10);
                v2 = sub_81098fa9(v2, &g_810bcf90);
                if (v2)
                {
                    v65 = v2;
                    goto LABEL_8104da8b;
                }
                else
                {
                    if (!v67)
                        return;
                    v0 = v67;
                    goto LABEL_8104d8c5;
                }
            }
        }
    }
}
