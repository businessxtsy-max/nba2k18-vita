extern int g_810ba560;
extern int g_810ba568;
extern int g_810ba570;
extern int g_810ba578;
extern int g_810ba580;
extern int g_810ba588;
extern int g_810ba598;
extern int g_810ba59c;
extern int g_810ba5a8;
extern int g_810ba5ac;
extern int g_810ba5b8;
extern int g_810ba5bc;
extern int g_810ba5c4;
extern int g_810ba5d0;
extern int g_810ba5d4;
extern int g_810ba5e4;
extern int g_810ba5e8;
extern int g_810ba5f8;
extern int g_810ba5fc;
extern int g_810ba604;
extern int g_810ba614;

void sub_8104e801(char *a0, char *a1, unsigned int a2)
{
    char *v8;  // r10
    unsigned int v18;  // r0
    char *v20;  // r5
    unsigned int v27;  // r3
    char *v10;  // r8
    char *v29;  // r7
    char *v31;  // r10
    char *v32;  // r9
    char *i;  // r4
    char *v35;  // r9
    int v36;  // r0
    int v37;  // r6
    unsigned int *v38;  // r2
    char *j;  // r4
    char *v42;  // r9
    int v43;  // r0
    int v44;  // r6
    unsigned int *v45;  // r2
    char *v12;  // r4
    char *k;  // r4
    char *v49;  // r9
    int v50;  // r0
    int v51;  // r6
    unsigned int *v52;  // r2
    char *l;  // r4
    char *v56;  // r9
    int v57;  // r0
    char *v13;  // r6
    int v58;  // r6
    unsigned int *v59;  // r2
    char *m;  // r4
    char *v63;  // r9
    int v64;  // r0
    int v65;  // r6
    unsigned int *v66;  // r2
    char *v14;  // r5
    char *n;  // r4
    char *v70;  // r9
    int v71;  // r0
    int v72;  // r6
    unsigned int *v73;  // r2
    char *i0;  // r4
    char *v77;  // r9
    unsigned int v15;  // r1
    int v78;  // r0
    int v79;  // r6
    unsigned int *v80;  // r2
    char *i1;  // r4
    char *v84;  // r9
    int v85;  // r0
    int v86;  // r6
    unsigned int *v87;  // r2
    char *v16;  // r10
    char *i2;  // r4
    int v91;  // r0
    int v92;  // r8
    char *v93;  // r9
    unsigned int *v94;  // r2
    unsigned int v17;  // r3
    int v0;  // [bp-0x50]
    unsigned int v1;  // [bp-0x48]
    int v2;  // [bp-0x44]
    int v3;  // [bp-0x40]
    int v4;  // [bp-0x3c]
    int v5;  // [bp-0x38]
    int v6;  // [bp-0x34]
    char *v7;  // [bp-0x30]

    v8 = &a0[a2];
    *a1 = (char)CallReturn;
    v10 = sub_81097269(v8, 123);
    v12 = sub_81097269(v10, 125);
    v13 = sub_81097269(v10 + 1, 123);
    if ((v13 ? v12 : v13) > (v13 ? v13 : CallReturn))
    {
        do
        {
            v12 = sub_81097269(v12 + 1, 125);
            v13 = sub_81097269(v13 + 1, 123);
        } while ((v13 ? v13 : CallReturn) < (v13 ? v12 : v13));
    }
    v0 = "float";
    v7 = v8;
    v2 = &g_810ba560;
    v3 = &g_810ba568;
    v14 = v8;
    v4 = &g_810ba570;
    v5 = &g_810ba578;
    v6 = &g_810ba580;
    v1 = CallReturn;
    while (1)
    {
        v15 = *v14;
        v16 = v14;
        v14 += 1;
        v17 = v15 - 9 & 0xff;
        if (v17 <= 23)
        {
            if (8388627 >> ((char)v17 & 31) & 1 & (int)((v17 & 0xff) - 32) >> 31 & 1)
                continue;
        }
        else
        {
            if (!v15)
                break;
        }
        v18 = sub_81098bc9(v16, v0, 5);
        v20 = sub_81097269(v16, 59);
        if (!v18 || *v16 == 105 && v16[1] == 110 && v16[2] == 116 || *v16 == 118 && v16[1] == 101 && v16[2] == 99 || !sub_81098bc9(v16, v2, sub_4) || *v16 == 109 && v16[1] == 97 && v16[2] == 116 || !sub_81098bc9(v16, v3, 5) || !sub_81098bc9(v16, v4, sub_4) || !sub_81098bc9(v16, v5, 7) || !sub_81098bc9(v16, v6, 5))
        {
            while (1)
            {
                if (!v10 || (v10 < v16 ? v20 : v10) >= (v10 < v16 ? v12 : v16))
                {
                    v27 = (v16 <= v12 ? CallReturn : v12 ? 1 : v12);
                    if ((v12 < v16 ? v27 & 1 : v27))
                    {
                        v12 = sub_81097269(v12 + 1, 125);
                        v29 = v13;
                        if (v29)
                        {
                            v29 = sub_81097269(v13 + 1, 123);
                            if ((v29 ? v12 : v29) > (v29 ? v29 : CallReturn))
                            {
                                do
                                {
                                    v12 = sub_81097269(v12 + 1, 125);
                                    v29 = sub_81097269(v29 + 1, 123);
                                } while ((v29 ? v29 : CallReturn) < (v29 ? v12 : v29));
                            }
                        }
                        v10 = v13;
                        v13 = v29;
                    }
                    else
                    {
                        v14 = v20 + 1;
                        *v16 = 11;
                        v1 = 1;
                        break;
                        goto LABEL_8104e965;
                    }
                }
                else
                {
LABEL_8104e965:
                    v14 = v12 + 1;
                    break;
                }
            }
        }
        else
        {
            if (!v20)
                break;
            v14 = v20 + 1;
        }
    }
    v31 = v7;
    v32 = a0;
    if (!v1)
    {
        sub_81097621(a1, v32);
        return;
    }
    i = sub_81098fa9(v31, &g_810ba588);
    v35 = v32;
    if (i)
    {
        v31 = &a1[a2];
        do
        {
            v36 = sub_81048ec1(0x100000);
            *i = (char)CallReturn;
            v37 = v36;
            v35 = a1;
            v38 = sub_81096861(v37, v32);
            *v38 = 1952543859;
            *(unsigned int *)(v38 + sub_4) = 1713398633;
            sub_81094c19(a1, v37, sub_81096861(v38 + 2, i + 1, v38, &g_810ba598) - v37 + 1);
            sub_81057571(v37);
            i = sub_81098fa9(v31, &g_810ba588);
            v32 = v35;
        } while (i);
    }
    j = sub_81098fa9(v31, &g_810ba59c);
    v42 = v35;
    if (j)
    {
        v31 = &a1[a2];
        do
        {
            v43 = sub_81048ec1(0x100000);
            *j = (char)CallReturn;
            v44 = v43;
            v42 = a1;
            v45 = sub_81096861(v44, v35);
            *v45 = 1952543859;
            *(unsigned int *)(v45 + sub_4) = 1763730281;
            sub_81094c19(a1, v44, sub_81096861(v45 + 2, j + 1, v45, &g_810ba5a8) - v44 + 1);
            sub_81057571(v44);
            j = sub_81098fa9(v31, &g_810ba59c);
            v35 = v42;
        } while (j);
    }
    k = sub_81098fa9(v31, &g_810ba5ac);
    v49 = v42;
    if (k)
    {
        v31 = &a1[a2];
        do
        {
            v50 = sub_81048ec1(0x100000);
            *k = (char)CallReturn;
            v51 = v50;
            v49 = a1;
            v52 = sub_81096861(v51, v42);
            *v52 = 1952543859;
            *(unsigned int *)(v52 + sub_4) = 1981834089;
            sub_81094c19(a1, v51, sub_81096861(v52 + 2, k + 1, v52, &g_810ba5b8) - v51 + 1);
            sub_81057571(v51);
            k = sub_81098fa9(v31, &g_810ba5ac);
            v42 = v49;
        } while (k);
    }
    l = sub_81098fa9(v31, &g_810ba5bc);
    v56 = v49;
    if (l)
    {
        v31 = &a1[a2];
        do
        {
            v57 = sub_81048ec1(0x100000);
            *l = (char)CallReturn;
            v58 = v57;
            v56 = a1;
            v59 = sub_81096861(v58, v49);
            *v59 = 1952543859;
            *(unsigned int *)(v59 + sub_4) = 1763730281;
            sub_81094c19(a1, v58, sub_81096861(v59 + 2, l + 1, v59, &g_810ba5a8) - v58 + 1);
            sub_81057571(v58);
            l = sub_81098fa9(v31, &g_810ba5bc);
            v49 = v56;
        } while (l);
    }
    m = sub_81098fa9(v31, &g_810ba5c4);
    v63 = v56;
    if (m)
    {
        v31 = &a1[a2];
        do
        {
            v64 = sub_81048ec1(0x100000);
            *m = (char)CallReturn;
            v65 = v64;
            v63 = a1;
            v66 = sub_81096861(v65, v56);
            *v66 = 1952543859;
            *(unsigned int *)(v66 + sub_4) = 1830839145;
            sub_81094c19(a1, v65, sub_81096861(v66 + 2, m + 1, v66, &g_810ba5d0) - v65 + 1);
            sub_81057571(v65);
            m = sub_81098fa9(v31, &g_810ba5c4);
            v56 = v63;
        } while (m);
    }
    n = sub_81098fa9(v31, &g_810ba5d4);
    v70 = v63;
    if (n)
    {
        v31 = &a1[a2];
        do
        {
            v71 = sub_81048ec1(0x100000);
            *n = (char)CallReturn;
            v72 = v71;
            v70 = a1;
            v73 = sub_81096861(v72, v63);
            *v73 = 1952543859;
            *(unsigned int *)(v73 + sub_4) = 1663066985;
            sub_81094c19(a1, v72, sub_81096861(v73 + 2, n + 1, v73, &g_810ba5e4) - v72 + 1);
            sub_81057571(v72);
            n = sub_81098fa9(v31, &g_810ba5d4);
            v63 = v70;
        } while (n);
    }
    i0 = sub_81098fa9(v31, &g_810ba5e8);
    v77 = v70;
    if (i0)
    {
        v31 = &a1[a2];
        do
        {
            v78 = sub_81048ec1(0x100000);
            *i0 = (char)CallReturn;
            v79 = v78;
            v77 = a1;
            v80 = sub_81096861(v79, v70);
            *v80 = 1952543859;
            *(unsigned int *)(v80 + sub_4) = 1814061929;
            sub_81094c19(a1, v79, sub_81096861(v80 + 2, i0 + 1, v80, &g_810ba5f8) - v79 + 1);
            sub_81057571(v79);
            i0 = sub_81098fa9(v31, &g_810ba5e8);
            v70 = v77;
        } while (i0);
    }
    i1 = sub_81098fa9(v31, &g_810ba5fc);
    v84 = v77;
    if (i1)
    {
        v31 = &a1[a2];
        do
        {
            v85 = sub_81048ec1(0x100000);
            *i1 = (char)CallReturn;
            v86 = v85;
            v84 = a1;
            v87 = sub_81096861(v86, v77);
            *v87 = 1952543859;
            *(unsigned int *)(v87 + sub_4) = 1830839145;
            sub_81094c19(a1, v86, sub_81096861(v87 + 2, i1 + 1, v87, &g_810ba5d0) - v86 + 1);
            sub_81057571(v86);
            i1 = sub_81098fa9(v31, &g_810ba5fc);
            v77 = v84;
        } while (i1);
    }
    i2 = sub_81098fa9(v31, &g_810ba604);
    if (!i2)
        return;
    do
    {
        v91 = sub_81048ec1(0x100000);
        *i2 = (char)CallReturn;
        v92 = v91;
        v93 = a1;
        v94 = sub_81096861(v92, v84);
        *v94 = 1952543859;
        *(unsigned int *)(v94 + sub_4) = 1746953065;
        sub_81094c19(a1, v92, sub_81096861(v94 + 2, i2 + 1, v94, &g_810ba614) - v92 + 1);
        sub_81057571(v92);
        i2 = sub_81098fa9(&a1[a2], &g_810ba604);
        v84 = v93;
    } while (i2);
    return;
}
