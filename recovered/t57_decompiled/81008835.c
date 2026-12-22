typedef struct st_81008835_0 {
    char padding_0[10];
    char field_a;
    char field_b;
    char field_c;
} st_81008835_0;

extern char g_810c28e8;
extern int g_810c2904;

char * sub_81008835(char *a0, unsigned int a1, unsigned int *a2)
{
    char *v12;  // r6
    char *v13;  // r6
    unsigned int v22;  // r6
    char *v23;  // r0
    char *v24;  // r12
    unsigned int v25;  // r2
    char *v26;  // r11
    char *v27;  // r12
    unsigned int v28;  // r3
    unsigned int v29;  // r3
    char *iter;  // r5
    unsigned int j;  // r3
    int iter1;  // r11
    unsigned int v32;  // r0
    int v34;  // r0
    char *v36;  // r0
    unsigned int v37;  // r3
    unsigned int k;  // r3
    int v39;  // r3
    char *v40;  // r0
    unsigned int v41;  // r0
    char *i;  // r4
    char *v42;  // r1
    char *v43;  // r0
    unsigned int v44;  // r12
    char *v45;  // r0
    char *v46;  // r5
    char *v47;  // r5
    char *v48;  // r5
    unsigned int v49;  // r0
    int idx;  // r1
    char *v51;  // r1
    char *v16;  // r5
    unsigned int v52;  // r4
    char *v53;  // r8
    unsigned int v54;  // r11
    unsigned int v55;  // r9
    char *v56;  // r6
    char *l;  // r7
    char *iter2;  // r4
    unsigned int m;  // r3
    int v60;  // r10
    unsigned int v61;  // r3
    char *v17;  // r5
    unsigned int i1;  // r3
    unsigned int v63;  // r3
    unsigned int i3;  // r3
    unsigned int v65;  // r3
    unsigned int i2;  // r3
    unsigned int v67;  // r0
    char *v68;  // r0
    unsigned int v69;  // r2
    char *v70;  // r10
    unsigned int n;  // r3
    st_81008835_0 *v18;  // r5
    unsigned int node;  // r5
    unsigned int v73;  // r2
    unsigned int *v74;  // r9
    int v75;  // r0
    unsigned int v76;  // r3
    unsigned int v77;  // r2
    unsigned int v78;  // r2
    char *v79;  // r10
    unsigned int v80;  // r1
    int *i4;  // r4
    char *v19;  // r5
    int v82;  // r8
    unsigned int v83;  // r9
    unsigned int i5;  // r3
    int *v85;  // r4
    char *v86;  // r1
    unsigned int v87;  // r3
    char *v88;  // r10
    unsigned int v89;  // r2
    char *v90;  // r4
    unsigned int i6;  // r3
    char *v20;  // r5
    char *v92;  // r5
    unsigned int v93;  // r10
    int v94;  // r0
    char *v95;  // r5
    unsigned int v96;  // r0
    unsigned int v97;  // r2
    unsigned int *v98;  // r3
    int v99;  // r9
    unsigned int v100;  // r5
    int v101;  // r0
    char *v21;  // r5
    unsigned int v102;  // r4
    unsigned int v103;  // r3
    char *v104;  // r3
    unsigned int v105;  // r0
    unsigned int v106;  // r1
    unsigned int v107;  // r9
    unsigned int v108;  // r3
    char *v0;  // [bp-0x135c], Other Possible Types: unsigned int
    char *v1;  // [bp-0x1354], Other Possible Types: int
    int i0;  // [bp-0x1350]
    int v3;  // [bp-0x134c]
    char *v4;  // [bp-0x1348]
    int *v5;  // [bp-0x1344]
    int v6;  // [bp-0x1340]
    int v7;  // [bp-0x1338]
    char v8;  // [bp-0x1328]
    char v9;  // [bp-0x122a]
    char v11;  // [bp-0x1028]

    *a2 = CallReturn;
    v0 = a0;
    v12 = sub_81098fa9();
    if (!v12)
        return v12;
    *a2 = 1;
    if (!*a0)
        return CallReturn;
    v13 = v0;
    i0 = CallReturn;
    iter1 = CallReturn;
    i = sub_81097269(v13, 10);
    if (!i)
        goto LABEL_81008b73;
    while (1)
    {
        do
        {
            v16 = i - v13;
            v17 = (0x1ff <= v16 ? 0x1ff : v16);
            sub_81094c19(&v9 + 2, v13, v17, 0x1ff);
            *(char *)(&v9 + 2 + v17) = (char)CallReturn;
            v18 = sub_81098fa9(&v9 + 2, "samplerCube", &v9 + 2, CallReturn);
            if (v18)
            {
                sub_81098fa9(&v9 + 2, "uniform");
                if (63 >= iter1)
                {
                    v19 = &v18->field_b;
                    v20 = v19;
                    if (v18->field_b == 32)
                    {
                        do
                        {
                            v21 = v19;
                            v20 = v21 + 1;
                            v19 = v20;
                        } while (v21[1] == 32);
                    }
                    v22 = iter1 * 64;
                    v23 = v20 - 1;
                    v1 = iter1;
                    v24 = &(&v11)[v22];
                    while (1)
                    {
                        v25 = v23[1];
                        v26 = v23 + 1;
                        if (((char)v25 & 223) - 65 > 25 && (v25 != 95 ? v25 - 48 & 0xff : v25) > (v25 != 95 ? 9 : 95) || v20 + 63 == v26)
                            break;
                        v23 = v26;
                        v27 = v24 + 1;
                        *v24 = v25;
                        v24 = v27;
                    }
                    v28 = (char *)(-0x1 * v20 + 1) + v23;
                    iter1 = v1;
                    (&v11)[v28 + v22] = (char)CallReturn;
                    if (v28)
                        iter1 += 1;
                }
            }
            if (a1)
                continue;
            v29 = *&(&v9)[2];
            iter = &v9 + 2;
            if (v29 == (v29 != 9 ? 32 : 9))
            {
                do
                {
                    j = iter[1];
                    iter += 1;
                } while (j == (j != 32 ? 9 : 32));
            }
            v32 = sub_81098bc9(iter, "layout", 6);
            if (!v32)
            {
                if (sub_81098fa9(iter, "location"))
                {
                    v34 = sub_81097269();
                    if (v34)
                        v32 = sub_81090405(v34 + 1);
                }
                v36 = sub_81097269(iter, 41);
                if (!v36)
                    continue;
                v37 = v36[1];
                iter = v36 + 1;
                if (v37 == (v37 != 9 ? 32 : 9))
                {
                    do
                    {
                        k = iter[1];
                        iter += 1;
                    } while (k == (k != 9 ? 32 : 9));
                }
            }
            else
            {
                v32 = CallReturn;
            }
            v39 = i0;
            if ((v39 <= 3 ? sub_81098bc9(iter, "out ", sub_4) : v39) != (v39 <= 3 ? CallReturn : 3) || !(v40 = sub_81097269(iter, 59), v40))
                continue;
            if (v40 > iter)
            {
                while (1)
                {
                    v41 = *(v40 - 1);
                    v42 = v40 - 1;
                    if (((char)v41 & 223) - 65 <= 25 || (v41 != 95 ? 9 : 95) >= (v41 != 95 ? v41 - 48 & 0xff : v41))
                        break;
                    v40 = v42;
                    if (iter == v40)
                    {
                        v40 = iter;
                        break;
                    }
                }
                if (v40 > iter)
                {
                    v43 = v40;
                    do
                    {
                        v44 = *(v43 - 1);
                        v45 = v43 - 1;
                        if (((char)v44 & 223) - 65 > 25 && (v44 != 95 ? v44 - 48 & 0xff : v44) > (v44 != 95 ? 9 : 95))
                        {
                            v46 = v40 - v43;
                            v47 = (63 <= v46 ? 63 : v46);
                            goto LABEL_81008e9b;
                        }
                        v43 = v45;
                    } while (iter != v43);
                    v48 = v40 - iter;
                    v47 = (63 <= v48 ? 63 : v48);
                    goto LABEL_81008e9b;
                }
            }
            v47 = CallReturn;
LABEL_81008e9b:
            v49 = sub_81094c19(&(&v8)[64 * i0]);
            idx = i0;
            (&v7)[idx] = v32;
            i0 = idx + 1;
            v47[v49] = (char)CallReturn;
            if (!*i || !(v13 = i + 1, i[1]))
            {
                v51 = v0;
                v6 = iter1;
                v52 = *v51;
                if (!v52)
                    return CallReturn;
                v53 = v51;
                v54 = CallReturn;
                v3 = (a1 & 1 ? "attribute " : "varying ");
                v55 = CallReturn;
                v5 = &v7;
                v56 = CallReturn;
                l = sub_81097269(v53, 10, "attribute ", &v7);
                if (!l)
                    goto LABEL_81008bb7;
                while (1)
                {
                    do
                    {
                        if (v52 == (v52 != 9 ? 32 : 9))
                        {
                            iter2 = v53;
                            do
                            {
                                m = iter2[1];
                                iter2 += 1;
                            } while (m == (m != 9 ? 32 : 9));
                            v0 = iter2 - v53;
                        }
                        else
                        {
                            v0 = (v52 != (v52 != 9 ? 32 : 9) ? CallReturn : 1);
                            iter2 = v53;
                        }
                        v60 = sub_81098bc9(iter2, "#version", 8);
                        if (v60)
                        {
                            if (!sub_81098bc9(iter2, "flat ", 5))
                            {
                                v61 = iter2[5];
                                iter2 += 5;
                                if (v61 == (v61 != 9 ? 32 : 9))
                                {
                                    do
                                    {
                                        i1 = iter2[1];
                                        iter2 += 1;
                                    } while (i1 == (i1 != 9 ? 32 : 9));
                                }
                            }
                            if (!sub_81098bc9(iter2, "centroid ", 9))
                            {
                                v63 = iter2[9];
                                iter2 += 9;
                                if (v63 == (v63 != 9 ? 32 : 9))
                                {
                                    do
                                    {
                                        i3 = iter2[1];
                                        iter2 += 1;
                                    } while (i3 == (i3 != 9 ? 32 : 9));
                                }
                            }
                            if (!sub_81098bc9(iter2, "smooth ", 7))
                            {
                                v65 = iter2[7];
                                iter2 += 7;
                                if (v65 == (v65 != 32 ? 9 : 32))
                                {
                                    do
                                    {
                                        i2 = iter2[1];
                                        iter2 += 1;
                                    } while (i2 == (i2 != 9 ? 32 : 9));
                                }
                            }
                            v67 = sub_81098bc9(iter2, "layout", 6);
                            if (v67 || (v68 = sub_81097269(iter2, 41), (v68 ? v68 : CallReturn) >= (v68 ? l : v68)))
                            {
                                v70 = iter2;
                            }
                            else
                            {
                                v69 = v68[1];
                                v70 = v68 + 1;
                                if (v69 == (v69 != 32 ? 9 : 32))
                                {
                                    do
                                    {
                                        n = v70[1];
                                        v70 += 1;
                                    } while (n == (n != 9 ? 32 : 9));
                                    node = &v0[v55];
                                    v73 = node + 1;
                                    if (v73 <= v54)
                                        goto LABEL_810089e9;
LABEL_81008ac5:
                                    v54 = v73 * 2;
                                    v56 = sub_81004695(v56, v54);
LABEL_810089e9:
                                    v74 = &v56[node];
                                    sub_81094c19(&v56[v55], v53, v0);
                                    v56[node] = (char)CallReturn;
                                    if (*v70 == 105 && v70[1] == 110 && v70[2] == 32)
                                    {
                                        v75 = sub_81098a41(v3);
                                        v76 = node + v75;
                                        v77 = v76 + 1;
                                        v0 = v76;
                                        if (v54 < v77)
                                        {
                                            v54 = v77 * 2;
                                            v56 = sub_81004695(v56, v54);
                                            v74 = &v56[node];
                                        }
                                        iter2 = v70 + 3;
                                        sub_81094c19(v74, v3, v75);
                                        node = v0;
                                        v56[v0] = (char)CallReturn;
                                    }
                                    else if (!sub_81098bc9(v70, "out ", sub_4))
                                    {
                                        if (!a1)
                                            continue;
                                        v78 = node + 9;
                                        if (v54 < v78)
                                        {
                                            v54 = v78 * 2;
                                            v56 = sub_81004695(v56, v54);
                                            v74 = &v56[node];
                                        }
                                        node += 8;
                                        iter2 = v70 + sub_4;
                                        *v74 = 2037539190;
                                        *(unsigned int *)(v74 + sub_4) = 543649385;
                                        v56[node] = (char)CallReturn;
                                    }
                                    if (l > iter2)
                                    {
                                        v79 = iter2;
                                        v0 = v53;
                                        do
                                        {
                                            if (v79 > v0 && !(v80 = *(v79 - 1), ((char)v80 & 223) - 65 > 25 && (v80 != 95 ? 9 : 95) < (v80 != 95 ? v80 - 48 & 0xff : v80)))
                                            {
LABEL_81008a87:
                                                v87 = node + 2;
                                                if (v87 > v54)
                                                {
                                                    v54 = v87 * 2;
                                                    v56 = sub_81004695(v56, v54);
                                                }
                                                v88 = v79 + 1;
                                                v56[node] = *v79;
                                                node += 1;
                                                v56[node] = (char)CallReturn;
                                            }
                                            else
                                            {
                                                i4 = &g_810c2904;
                                                v82 = 14;
                                                for (v83 = CallReturn; ; i4 = v85)
                                                {
                                                    if (!sub_81098bc9(v79, *(int *)((char *)i4 - 12), v82))
                                                    {
                                                        i5 = v79[v82];
                                                        if (((char)i5 & 223) - 65 > 25 && (i5 != 95 ? 9 : 95) < (i5 != 95 ? i5 - 48 & 0xff : i5))
                                                            break;
                                                    }
                                                    if (v83 == 3)
                                                        goto LABEL_81008a87;
                                                    v85 = i4 + 3;
                                                    v82 = sub_81098a41(*i4);
                                                }
                                                v1 = &v79[v82];
                                                v86 = v1;
                                                if (i5 == (i5 != 32 ? 9 : 32))
                                                {
                                                    do
                                                    {
                                                        i5 = v86[1];
                                                        v86 += 1;
                                                    } while (i5 == (i5 != 9 ? 32 : 9));
                                                }
                                                if (i5 != 40)
                                                    goto LABEL_81008a87;
                                                v89 = v86[1];
                                                v90 = v86 + 1;
                                                if (v89 == (v89 != 32 ? 9 : 32))
                                                {
                                                    do
                                                    {
                                                        i6 = v90[1];
                                                        v90 += 1;
                                                    } while (i6 == (i6 != 9 ? 32 : 9));
                                                }
                                                if (v6)
                                                {
                                                    v92 = &v11;
                                                    v93 = CallReturn;
                                                    do
                                                    {
                                                        v94 = sub_81098a41(v92);
                                                        v95 = v92 + 64;
                                                        if (!sub_81098bc9(v90, v92, v94))
                                                        {
                                                            v96 = v90[v94];
                                                            v97 = v96 - 48 & 0xff;
                                                            if (((char)v96 & 223) - 65 > 25)
                                                                v93 |= ((v96 != 95 ? 9 : 95) < (v96 != 95 ? v97 : v96) ? CallReturn : (v96 != 95 ? v97 : v96) <= (v96 != 95 ? 9 : 95) ? 1 : v97) ^ 1;
                                                        }
                                                        v92 = v95;
                                                    } while (&(&v11)[64 * v6] != v92);
                                                    v98 = &(&g_810c28e8)[12 * v83];
                                                    v99 = (!v93 ? *(int *)(v98 + UnresolvableJumpTarget) : *(int *)(v98 + UnresolvableCallTarget));
                                                }
                                                else
                                                {
                                                    v99 = *(int *)(&(&g_810c28e8)[12 * v83] + UnresolvableJumpTarget);
                                                }
                                                v100 = node;
                                                v101 = sub_81098a41(v99);
                                                v102 = v100 + v101;
                                                v103 = v102 + 1;
                                                if (v54 < v103)
                                                {
                                                    v54 = v103 * 2;
                                                    v56 = sub_81004695(v56, v54);
                                                }
                                                node = v102;
                                                sub_81094c19(&v56[v100], v99, v101);
                                                v88 = v1;
                                                v56[node] = (char)CallReturn;
                                            }
                                            v79 = v88;
                                        } while (l > v79);
                                    }
                                }
                            }
                            node = &v0[v55];
                            v73 = node + 1;
                            if (v54 >= v73)
                                goto LABEL_810089e9;
                            goto LABEL_81008ac5;
                        }
                        else
                        {
                            node = v55;
                            if (i0)
                            {
                                v4 = l;
                                v1 = "#define %s gl_FragColor ";
                                do
                                {
                                    v104 = &(&v8)[64 * v60];
                                    if (i0 != 1)
                                        sub_810965d1(&v9 + 2, 160, "#define %s gl_FragData[%d] ", v104, v5[v60]);
                                    else
                                        sub_810965d1(&v9 + 2, 160, v1, v104);
                                    v105 = sub_81098a41(&v9 + 2);
                                    node = v55 + v105;
                                    v106 = node + 1;
                                    if (v54 < v106)
                                    {
                                        v54 = v106 * 2;
                                        v0 = v105;
                                        v56 = sub_81004695(v56, v54);
                                    }
                                    v60 += 1;
                                    v107 = node;
                                    sub_81094c19(&v56[v55], &v9 + 2);
                                    v56[node] = (char)CallReturn;
                                    v55 = v107;
                                } while (i0 != v60);
                                l = v4;
                            }
                        }
                        if (!*l)
                            return v56;
                        v108 = node + 2;
                        if (v54 < v108)
                        {
                            v54 = v108 * 2;
                            v56 = sub_81004695(v56, v54);
                        }
                        v55 = node + 1;
                        v56[node] = 10;
                        v56[v55] = (char)CallReturn;
                        if (!*l || !(v52 = l[1], v53 = l + 1, v52))
                            return v56;
                        l = sub_81097269(v53, 10);
                    } while (l);
LABEL_81008bb7:
                    l = &v53[sub_81098a41(v53)];
                }
            }
            i = sub_81097269(v13, 10);
        } while (i);
LABEL_81008b73:
        i = &v13[sub_81098a41(v13)];
    }
}
