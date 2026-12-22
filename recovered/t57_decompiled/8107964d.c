typedef struct st_8107964d_0 {
    char field_0;
    char field_1;
    char field_2;
    char field_3;
    char field_4;
    char field_5;
    char field_6;
    char padding_7[1];
    char field_8;
    char field_9;
    char field_a;
    char field_b;
    char field_c;
    char field_d;
} st_8107964d_0;

typedef struct st_8107964d_1 {
    char field_0;
    char padding_1[3];
    double field_4;
    struct st_8107964d_2 *field_c;
    unsigned int field_10;
} st_8107964d_1;

typedef struct st_8107964d_2 {
    char field_0;
} st_8107964d_2;


unsigned int sub_8107964d(st_8107964d_0 *a0, unsigned int *a1, unsigned int a2)
{
    unsigned int v42;  // lr
    unsigned int v43;  // r10
    unsigned int v52;  // r3
    unsigned int v53;  // r10
    unsigned int v54;  // r2
    unsigned int v55;  // r3
    unsigned int v56;  // r2
    unsigned int v57;  // r1
    unsigned int v58;  // r10
    unsigned int v59;  // r0
    unsigned int v60;  // r3
    st_8107964d_1 *v61;  // r9
    unsigned int v44;  // r9
    char *v62;  // r6
    unsigned int v63;  // r1
    int v64;  // r1
    unsigned int v67;  // r0
    int v68;  // r0
    unsigned int v69;  // r0
    unsigned int v70;  // r3
    unsigned int v71;  // r3
    unsigned int v45;  // r8
    char *v74;  // r1
    unsigned int v75;  // r3
    unsigned int i;  // r2
    char *iter;  // r6
    unsigned int v78;  // r3
    unsigned int v79;  // r0
    unsigned int v80;  // r3
    unsigned int v81;  // r3
    unsigned int v46;  // r7
    unsigned int v82;  // r0
    unsigned int v83;  // r3
    unsigned int v84;  // r2
    int v86;  // r0
    unsigned int v87;  // r3
    int v88;  // r11
    int v89;  // r1
    unsigned int v47;  // r6
    unsigned int v48;  // r5
    unsigned int v49;  // r4
    unsigned long long v50;  // d8
    char v0;  // [bp-0x1d0]
    int v1;  // [bp-0x1c4], Other Possible Types: unsigned int
    st_8107964d_0 *v2;  // [bp-0x1c0]
    st_8107964d_0 *v3;  // [bp-0x1bc]
    unsigned int v4;  // [bp-0x1b8]
    st_8107964d_0 *v5;  // [bp-0x1b4], Other Possible Types: char *, unsigned int
    st_8107964d_1 *v6;  // [bp-0x1b0]
    unsigned int v7;  // [bp-0x1ac]
    unsigned int v8;  // [bp-0x1a8]
    st_8107964d_1 *v9;  // [bp-0x1a4]
    unsigned int v10;  // [bp-0x1a0]
    unsigned int v11;  // [bp-0x19c]
    unsigned int v12;  // [bp-0x198]
    double v13;  // [bp-0x194]
    unsigned int v14;  // [bp-0x18c]
    unsigned int v15;  // [bp-0x188]
    unsigned int v16;  // [bp-0x184]
    char v17;  // [bp-0x180]
    unsigned int v18;  // [bp-0x80]
    char v19;  // [bp-0x7c]
    unsigned int v20;  // [bp-0x70]
    unsigned int v21;  // [bp-0x6c]
    unsigned long long v22;  // [bp-0x68]
    unsigned int v23;  // [bp-0x64]
    unsigned long long v24;  // [bp-0x60]
    unsigned int v25;  // [bp-0x58]
    double v26;  // [bp-0x54]
    unsigned int v27;  // [bp-0x50]
    double v28;  // [bp-0x4c]
    int v29;  // [bp-0x44], Other Possible Types: unsigned int
    double v30;  // [bp-0x40]
    int v31;  // [bp-0x3c]
    unsigned int v32;  // [bp-0x38]
    unsigned long long v33;  // [bp-0x2c]
    unsigned int v34;  // [bp-0x24]
    unsigned int v35;  // [bp-0x20]
    unsigned int v36;  // [bp-0x1c]
    unsigned int v37;  // [bp-0x18]
    unsigned int v38;  // [bp-0x14]
    unsigned int v39;  // [bp-0x10]
    unsigned int v40;  // [bp-0xc]
    unsigned int v41;  // [bp-0x4]

    v41 = v42;
    v40 = v43;
    v39 = v44;
    v38 = v45;
    v37 = v46;
    v36 = v47;
    v35 = v48;
    v34 = v49;
    v33 = v50;
    if (a0->field_0 == 95 && a0->field_1 == 90)
    {
        v52 = CallReturn;
        v53 = 1;
    }
    else if (sub_81098bc9(a0, "_GLOBAL_", 8))
    {
        v52 = CallReturn;
        v53 = CallReturn;
    }
    else
    {
        v54 = a0->field_8;
        v55 = (v54 != (v54 != 95 ? 46 : 95) ? CallReturn : 1);
        v53 = (v54 == 36 ? v55 | 1 : v55);
        if (v53 && !(v56 = a0->field_9, v53 = (v56 != (v56 != 73 ? 0x44 : 73) ? CallReturn : 1), v56 != (v56 != 73 ? 0x44 : 73) || (v57 = a0->field_a, v53 = (v57 != 95 ? CallReturn : v53), v57 != 95)))
        {
            v53 = 2;
            v52 = CallReturn;
            if (!1)
                goto LABEL_810797fb;
            else
                goto LABEL_81079683;
        }
        else
        {
LABEL_810797fb:
            v52 = v53;
        }
    }
LABEL_81079683:
    v58 = v53;
    v1 = (!v52 ? 71 : 70);
    v15 = 1;
    while (1)
    {
        v59 = sub_81098a41(a0);
        v4 = 0x11;
        v5 = a0;
        v7 = CallReturn;
        v8 = v59 * 2;
        v2 = a0;
        v3 = &(&a0->field_0)[v59];
        v10 = CallReturn;
        v11 = v59;
        v12 = CallReturn;
        v13 = 0.0;
        v14 = CallReturn;
        v16 = CallReturn;
        if (0x800 < v8)
            return CallReturn;
        v60 = v59 * sub_4;
        v61 = &(&v0)[-8 * v60 + -8 * v59];
        v9 = &(&v61->field_0)[-1 * (v60 + 7 & 0xfffffff8)];
        v6 = v61;
        if (v58 != 1)
        {
            if (1 >= (char)v58 - 2)
            {
                v62 = &a0->field_b;
                v5 = v62;
                if (a0->field_b == 95 && a0->field_c == 90)
                {
                    v63 = a0->field_d;
                    v5 = &a0->field_d;
                    v64 = (v63 != (v63 != 84 ? 71 : 84) ? CallReturn : 1);
                    if (v63 == (v63 != 84 ? 71 : 84))
                    {
                        v62 = v5;
                        v61 = sub_810751c9(&v2, v64);
                    }
                    else
                    {
                        v62 = v5;
                        v61 = sub_8107508d(&v2, v64);
                    }
                }
                else if (v8 && !(v67 = sub_81098a41(v62), *(double *)(v61 + sub_4) = 0.0, v7 = 1, !v67))
                {
                    *(char **)((char *)&v61->field_4 + 4) = v62;
                    *(unsigned int *)(v61 + UnresolvableCallTarget) = v67;
                    v61->field_0 = (char)CallReturn;
                }
                else
                {
                    v61 = CallReturn;
                }
                v68 = sub_81072945(&v2, v1, v61, CallReturn);
                v69 = sub_81098a41(v62);
                v5 = &v62[v69];
                v70 = v62[v69];
                goto LABEL_81079767;
            }
            else
            {
                v68 = sub_8107346d(&v2);
                v70 = v5->field_0;
                goto LABEL_81079767;
            }
        }
        if (a0->field_0 == 95 && a0->field_1 == 90)
            break;
LABEL_8107977d:
        if (v15 != 0xffffffff)
            return CallReturn;
        v15 = CallReturn;
    }
    v71 = a0->field_2;
    v5 = &a0->field_2;
    if (v71 == (v71 != 84 ? 71 : 84))
        v68 = sub_810751c9(&v2);
    else
        v68 = sub_8107508d(&v2, 1);
    v74 = v5;
    v70 = *v74;
    if (!(v4 & 1) || v70 != 46)
    {
LABEL_81079767:
        v87 = (v70 ? 1 : v70);
        if (!(!v68 ? v87 | 1 : v87))
        {
            v18 = CallReturn;
            v88 = v68;
            v19 = (char)CallReturn;
            v20 = CallReturn;
            v21 = CallReturn;
            v25 = CallReturn;
            v29 = CallReturn;
            v1 = CallReturn;
            v26 = 0.0;
            v22 = (unsigned long long)CallReturn;
            v24 = CallReturn >> 64;
            v28 = 0.0;
            v30 = 0.0;
            sub_81072c49(&v17, v88, a1, &v28);
            v89 = *(unsigned int *)((void*)&v28 + 4);
            v23 = v1;
            v32 = CallReturn;
            v31 = v89 * *(unsigned int *)((void*)&v30 + 4);
            v27 = &(&v9->field_0)[-8 * (v89 < 1 ? 1 : v89)];
            v29 = v27 - (v31 < 1 ? 1 : v31) * 8;
            sub_81078695(&v17, 0x11, v88, v29);
            v17 = (char)CallReturn;
            a1(&v17, v18, a2, a1);
            return Clz((unsigned int)v22) >> 5;
        }
        goto LABEL_8107977d;
    }
    while (1)
    {
        v75 = v74[1];
        if ((v75 != 95 ? v75 - 97 & 0xff : v75) <= (v75 != 95 ? 25 : 95) || 9 >= (char)v75 - 48)
        {
            i = v74[2];
            iter = v74 + 2;
            v78 = i - 48 & 0xff;
            v79 = i - 97 & 0xff;
            v80 = ((25 < v79 ? 9 : 25) < (25 < v79 ? v78 : v79) ? CallReturn : (25 < v79 ? v78 : v79) <= (25 < v79 ? 9 : 25) ? 1 : v78);
            if ((i == 95 ? v80 | 1 : v80))
            {
                do
                {
                    i = iter[1];
                    iter += 1;
                    v81 = i - 97 & 0xff;
                    v82 = i - 48 & 0xff;
                    v83 = ((9 < v82 ? 25 : 9) < (9 < v82 ? v81 : v82) ? CallReturn : (9 < v82 ? v81 : v82) <= (9 < v82 ? 25 : 9) ? 1 : v81);
                } while ((i == 95 ? v83 | 1 : v83));
            }
        }
        else
        {
            v70 = *v5;
            goto LABEL_81079767;
        }
        while (i == 46)
        {
            while (1)
            {
                if (9 < iter[1] - 48)
                    goto LABEL_810798e3;
                i = iter[2];
                iter += 2;
                if (9 < (char)i - 48)
                    break;
                do
                {
                    v84 = iter[1];
                    iter += 1;
                } while ((char)v84 - 48 <= 9);
                if (v84 != 46)
                    goto LABEL_810798e3;
            }
        }
LABEL_810798e3:
        v5 = iter;
        v86 = sub_81072945(&v2, 80, v68, sub_81072a71(&v2));
        v70 = *iter;
        v68 = v86;
        if (v70 != 46)
            goto LABEL_81079767;
        v74 = iter;
    }
}
