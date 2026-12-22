typedef struct st_81064c29_1 {
    char padding_0[4];
    unsigned int field_4;
    char padding_8[8];
    struct st_81064c29_0 *field_10;
} st_81064c29_1;

typedef struct st_81064fdd_0 {
    unsigned int field_0;
} st_81064fdd_0;

typedef struct st_81064c29_0 {
    char padding_0[80];
    unsigned int field_50;
} st_81064c29_0;

extern int g_810b5c64;
extern int g_810c07b0;
extern int g_810c07b4;
extern int g_810c07b8;
extern int g_810c07bc;
extern int g_810c07c0;
extern int g_810c07c4;
extern int g_810c07d0;
extern int g_810c07dc;
extern int g_810c07ec;
extern int g_810c07fc;
extern int g_810c080c;
extern int g_810c0814;
extern int g_810c0820;
extern int g_810c0828;
extern int g_810c1c18;

unsigned int sub_81064fdd(st_81064c29_1 *a0, unsigned int a1)
{
    unsigned int v14;  // r2
    unsigned int *v15;  // r3
    unsigned int v24;  // r3
    unsigned int *v25;  // r8
    unsigned int v26;  // r3
    int v27;  // r0
    unsigned int v28;  // r2
    int v29;  // r9
    unsigned int v30;  // r2
    int v31;  // r0
    unsigned int v32;  // r3
    unsigned int v33;  // r3
    unsigned int v16;  // r0
    unsigned int *v34;  // r8
    unsigned int v35;  // r3
    int v36;  // r0
    unsigned int v37;  // r2
    unsigned int v38;  // r2
    int v39;  // r0
    unsigned int v40;  // r3
    unsigned int v41;  // r3
    unsigned int v42;  // r3
    int v43;  // r6
    unsigned int *v17;  // r6
    unsigned int v44;  // r2
    void* v45;  // r6
    void* v46;  // r6
    void* v47;  // r6
    void* v48;  // r6
    void* v49;  // r6
    void* v50;  // r6
    void* v51;  // r6
    void* v52;  // r6
    void* v53;  // r6
    unsigned int v18;  // r0
    void* v54;  // r6
    unsigned long long v55;  // d16
    void* v56;  // r6
    void* v57;  // r6
    unsigned int v59;  // r3
    unsigned int v60;  // r2
    int v61;  // r1
    unsigned int v62;  // r3
    unsigned int v63;  // r2
    unsigned int v64;  // r3
    int v65;  // r7
    unsigned int v20;  // r3
    int v21;  // r6
    unsigned int v22;  // r2
    int v23;  // r6
    char *v0;  // [bp-0x64]
    char v1;  // [bp-0x60]
    char v2;  // [bp-0x58], Other Possible Types: unsigned long long
    int v3;  // [bp-0x50]
    unsigned short v4;  // [bp-0x48]
    unsigned long long v6;  // [bp-0x40], Other Possible Types: unsigned int
    char v7;  // [bp-0x40]
    unsigned long long v8;  // [bp-0x40]
    unsigned long long v9;  // [bp-0x40]
    unsigned int v10;  // [bp-0x3c]
    unsigned int v11;  // [bp-0x38]
    unsigned int v12;  // [bp-0x34]
    unsigned int v13;  // [bp-0x30]

    switch (a1)
    {
    case 0:
        sub_81064eb1();
        return 1;
    case 1:
        sub_81064eb1();
        return 1;
    case 2:
        (*(int *)0x819ba6fc)();
        v16 = sub_81064c29(a0);
        if (v16 == 0xffffffff)
            return 1;
        *(unsigned int *)(sub_8106df7d(a0[6].padding_8, v16) + 4) = 2;
        (*(int *)0x819ba6fc)(a0);
        (*(int *)0x819ba6d8)(&v2, a0);
        v14 = v4;
        if ((v14 & 0xfffd) != 1)
        {
            (*(int *)0x819ba6d8)(&v7, a0);
            (*(int *)0x819ba6dc)(&v1, a0, &v7, 8388706);
            v15 = *(int *)0x819ba71c;
            v17 = *(int *)0x819ba6e0;
            goto LABEL_81065709;
        }
        break;
    case 3:
        (*(int *)0x819ba6fc)();
        v18 = sub_81064c29(a0);
        if (v18 == 0xffffffff)
            return 1;
        *(unsigned int *)(sub_8106df7d(a0[6].padding_8, v18) + 8) = 1;
        (*(int *)0x819ba6fc)(a0);
        (*(int *)0x819ba6d8)(&v2, a0);
        v14 = v4;
        if ((v14 & 0xfffd) != 1)
        {
            (*(int *)0x819ba6d8)(&v7, a0);
            (*(int *)0x819ba6dc)(&v1, a0, &v7, 8388706);
            v15 = *(int *)0x819ba71c;
            goto LABEL_81065707;
        }
        break;
    case 4:
        (*(int *)0x819ba6fc)();
        (*(int *)0x819ba6d8)(&v2, a0);
        if (v4 != 50)
            goto LABEL_81065761;
        while (1)
        {
            do
            {
                (*(int *)0x819ba6fc)(a0);
                (*(int *)0x819ba6d8)(&v2, a0);
                v20 = v4;
            } while (v20 == 55);
            v21 = v3;
            v22 = (v20 != (v20 != 61 ? 6 : 61) ? CallReturn : 1);
            if ((63 < v20 ? v22 | 1 : v22) || v21)
            {
                v23 = v21 + 12;
                if (!sub_810af090(v23, "disable"))
                {
                    if (!sub_81064b7d(a0, CallReturn, -0x1))
                        goto LABEL_81065717;
                    else
                        goto LABEL_8106519d;
                }
                else if (!sub_810af090(v23, "default"))
                {
                    if (sub_810649e1(a0, CallReturn, 1, -0x1))
                        goto LABEL_8106519d;
                    else
                        goto LABEL_81065717;
                }
                else if (!sub_810af090(v23, &g_810c1c18))
                {
                    if (sub_810649e1(a0, CallReturn, 2, -0x1))
                        goto LABEL_8106519d;
                    else
                        goto LABEL_81065717;
                }
                else if (!sub_810af090(v23, &g_810b5c64))
                {
                    if (sub_810649e1(a0, CallReturn, 3, -0x1))
                        goto LABEL_8106519d;
                    else
                        goto LABEL_81065717;
                }
                else if (!sub_810af090(v23, "push"))
                {
                    sub_81066e11(a0);
                }
                else if (!sub_810af090(v23, "pop"))
                {
                    if (sub_81068bed(a0))
                        goto LABEL_8106519d;
                    else
                        goto LABEL_81065b1d;
                }
                else
                {
                    goto LABEL_81065c7d;
                }
LABEL_8106519d:
                (*(int *)0x819ba6d8)(&v2, a0);
                v24 = v4;
                if (v24 == 55)
                {
                    goto LABEL_0x81065149;
                }
                else if (v24 == 0x33)
                {
                    goto LABEL_0x810651b3;
                }
                else
                {
                    goto LABEL_0x81065a0b;
                }
            }
            else
            {
                goto LABEL_81065753;
            }
        }
        (*(int *)0x819ba6fc)(a0);
        (*(int *)0x819ba6d8)(&v2, a0);
        v14 = v4;
        if ((v14 & 0xfffd) != 1)
        {
            (*(int *)0x819ba6d8)(&v7, a0);
            (*(int *)0x819ba6dc)(&v1, a0, &v7, 8388706);
            v15 = *(int *)0x819ba71c;
            goto LABEL_81065707;
        }
        break;
    case 5:
        v25 = *(int *)(*(int *)*(int *)&a0->padding_8[4] + 8);
        (*(int *)0x819ba6fc)();
        (*(int *)0x819ba6d8)(&v2, a0);
        if (v4 != 50)
            goto LABEL_81065761;
        while (1)
        {
            do
            {
                (*(int *)0x819ba6fc)(a0);
                (*(int *)0x819ba6d8)(&v2, a0);
                v26 = v4;
            } while (v26 == 55);
            v27 = v3;
            v28 = (v26 != (v26 != 61 ? 6 : 61) ? CallReturn : 1);
            if ((63 < v26 ? v28 | 1 : v28) || v27)
            {
                v29 = v27 + 12;
                if (!sub_810af090(v27 + 12, "unroll"))
                {
                    (*(int *)0x819ba6fc)(a0);
                    (*(int *)0x819ba6d8)(&v2, a0);
                    if (v4 != 47)
                        goto LABEL_81065ba9;
                    (*(int *)0x819ba6fc)(a0);
                    (*(int *)0x819ba6d8)(&v2, a0);
                    v30 = v4;
                    v31 = v3;
                    v32 = (v30 != (v30 != 61 ? 6 : 61) ? CallReturn : 1);
                    if ((63 < v30 ? v32 | 1 : v32) || v31)
                    {
                        v29 = v31 + 12;
                        if (!sub_810af090(v31 + 12, "always"))
                        {
                            v25(*(int *)&a0->padding_8[4], CallReturn);
                        }
                        else if (!sub_810af090(v29, "never"))
                        {
                            v25(*(int *)&a0->padding_8[4], 1);
                        }
                        else if (!sub_810af090(v29, "default"))
                        {
                            v25(*(int *)&a0->padding_8[4], 2);
                        }
                        else
                        {
                            (*(int *)0x819ba6d8)(&v7, a0);
                            goto LABEL_81065c51;
                        }
                        (*(int *)0x819ba6fc)(a0);
                        (*(int *)0x819ba6d8)(&v2, a0);
                        v33 = v4;
                        if (v33 == 55)
                        {
                            goto LABEL_0x81065227;
                        }
                        else if (v33 == 0x33)
                        {
                            goto LABEL_0x810652e5;
                        }
                        else
                        {
                            goto LABEL_0x81065a0b;
                        }
                    }
                    else
                    {
                        goto LABEL_81065753;
                    }
                }
                else
                {
                    (*(int *)0x819ba6d8)(&v7, a0);
                    goto LABEL_81065c51;
                }
            }
            else
            {
                goto LABEL_81065753;
            }
        }
        (*(int *)0x819ba6fc)(a0);
        (*(int *)0x819ba6d8)(&v2, a0);
        v14 = v4;
        if ((v14 & 0xfffd) != 1)
        {
            (*(int *)0x819ba6d8)(&v7, a0);
            (*(int *)0x819ba6dc)(&v1, a0, &v7, 8388706);
            v15 = *(int *)0x819ba71c;
            goto LABEL_81065707;
        }
        break;
    case 6:
        v34 = *(int *)(*(int *)*(int *)&a0->padding_8[4] + 12);
        (*(int *)0x819ba6fc)();
        (*(int *)0x819ba6d8)(&v2, a0);
        if (v4 != 50)
            goto LABEL_81065761;
        while (1)
        {
            do
            {
                (*(int *)0x819ba6fc)(a0);
                (*(int *)0x819ba6d8)(&v2, a0);
                v35 = v4;
            } while (v35 == 55);
            v36 = v3;
            v37 = (v35 != (v35 != 61 ? 6 : 61) ? CallReturn : 1);
            if (!(63 < v35 ? v37 | 1 : v37) && !v36)
                goto LABEL_81065753;
            v29 = v36 + 12;
            if (!sub_810af090(v36 + 12, "flatten"))
            {
                (*(int *)0x819ba6fc)(a0);
                (*(int *)0x819ba6d8)(&v2, a0);
                if (v4 != 47)
                {
LABEL_81065ba9:
                    goto LABEL_81065753;
                }
                (*(int *)0x819ba6fc)(a0);
                (*(int *)0x819ba6d8)(&v2, a0);
                v38 = v4;
                v39 = v3;
                v40 = (v38 != (v38 != 61 ? 6 : 61) ? CallReturn : 1);
                if (!(63 < v38 ? v40 | 1 : v40) && !v39)
                    goto LABEL_81065753;
                v29 = v39 + 12;
                if (!sub_810af090(v39 + 12, "always"))
                {
                    v34(*(int *)&a0->padding_8[4], CallReturn);
                }
                else if (!sub_810af090(v29, "never"))
                {
                    v34(*(int *)&a0->padding_8[4], 1);
                }
                else if (!sub_810af090(v29, "default"))
                {
                    v34(*(int *)&a0->padding_8[4], 2);
                }
                else
                {
                    (*(int *)0x819ba6d8)(&v7, a0);
LABEL_81065c51:
                    (*(int *)0x819ba6dc)(&v1, a0);
                    (*(int *)0x819ba6e0)(&v1, v29);
                    goto LABEL_81065711;
                }
                (*(int *)0x819ba6fc)(a0);
                (*(int *)0x819ba6d8)(&v2, a0);
                v41 = v4;
                if (v41 == 55)
                {
                    goto LABEL_0x81065359;
                }
                else if (v41 == 0x33)
                {
                    goto LABEL_0x81065417;
                }
                else
                {
                    goto LABEL_0x81065a0b;
                }
            }
            else
            {
                (*(int *)0x819ba6d8)(&v7, a0);
                goto LABEL_81065c51;
            }
        }
        (*(int *)0x819ba6fc)(a0);
        (*(int *)0x819ba6d8)(&v2, a0);
        v14 = v4;
        if ((v14 & 0xfffd) != 1)
        {
            (*(int *)0x819ba6d8)(&v7, a0);
            (*(int *)0x819ba6dc)(&v1, a0, &v7, 8388706);
            v15 = *(int *)0x819ba71c;
            goto LABEL_81065707;
        }
        break;
    case 7:
        (*(int *)0x819ba6fc)();
        (*(int *)0x819ba6d8)(&v2, a0);
        if (v4 != 50)
            goto LABEL_81065761;
        while (1)
        {
            do
            {
                (*(int *)0x819ba6fc)(a0);
                (*(int *)0x819ba6d8)(&v2, a0);
                v42 = v4;
            } while (v42 == 55);
            v43 = v3;
            v44 = (v42 != (v42 != 61 ? 6 : 61) ? CallReturn : 1);
            if (!(63 < v42 ? v44 | 1 : v44) && !v43)
                goto LABEL_81065753;
            v23 = v43 + 12;
            if (!sub_810af090(v23, &g_810c07b0))
            {
                v6 = CallReturn;
                v10 = CallReturn;
                v11 = CallReturn;
                v12 = CallReturn;
                v13 = CallReturn;
                if (*(int *)&a0[3].padding_8[0] && (char)a0[3].field_4)
                {
                    (*(int *)0x819ba6dc)(&v1, a0, &v2, 8388662);
                    v45 = a0[3].padding_8;
                    (*(int *)0x819ba6e8)(&v1);
                    v9 = *(long long *)v45;
                    (*(int *)0x819ba6dc)(&v1, a0, &v9, UnresolvableJumpTarget);
                    (*(int *)0x819ba6e8)(&v1);
                }
                else
                {
                    v45 = a0[3].padding_8;
                }
                *(char *)&a0[3].field_4 = (char)CallReturn;
                *(unsigned long long *)v45 = v2;
            }
            else if (!sub_810af090(v23, &g_810c07b4))
            {
                v6 = CallReturn;
                v10 = CallReturn;
                v11 = CallReturn;
                v12 = CallReturn;
                v13 = CallReturn;
                if (*(int *)&a0[3].padding_8[0] && (char)a0[3].field_4 != 1)
                {
                    (*(int *)0x819ba6dc)(&v1, a0, &v2, 8388662);
                    v46 = a0[3].padding_8;
                    (*(int *)0x819ba6e8)(&v1);
                    v6 = *(long long *)v46;
                    (*(int *)0x819ba6dc)(&v1, a0, &v6, UnresolvableJumpTarget);
                    (*(int *)0x819ba6e8)(&v1);
                }
                else
                {
                    v46 = a0[3].padding_8;
                }
                *(char *)&a0[3].field_4 = 1;
                *(unsigned long long *)v46 = v2;
            }
            else if (!sub_810af090(v23, &g_810c07b8))
            {
                v6 = CallReturn;
                v10 = CallReturn;
                v11 = CallReturn;
                v12 = CallReturn;
                v13 = CallReturn;
                if (*(int *)&a0[3].padding_8[0] && (char)a0[3].field_4 != 2)
                {
                    (*(int *)0x819ba6dc)(&v1, a0, &v2, 8388662);
                    v47 = a0[3].padding_8;
                    (*(int *)0x819ba6e8)(&v1);
                    v6 = *(long long *)v47;
                    (*(int *)0x819ba6dc)(&v1, a0, &v6, UnresolvableJumpTarget);
                    (*(int *)0x819ba6e8)(&v1);
                }
                else
                {
                    v47 = a0[3].padding_8;
                }
                *(char *)&a0[3].field_4 = 2;
                *(unsigned long long *)v47 = v2;
            }
            else if (!sub_810af090(v23, &g_810c07bc))
            {
                v6 = CallReturn;
                v10 = CallReturn;
                v11 = CallReturn;
                v12 = CallReturn;
                v13 = CallReturn;
                if (*(int *)&a0[3].padding_8[0] && (char)a0[3].field_4 != 3)
                {
                    (*(int *)0x819ba6dc)(&v1, a0, &v2, 8388662);
                    v48 = a0[3].padding_8;
                    (*(int *)0x819ba6e8)(&v1);
                    v6 = *(long long *)v48;
                    (*(int *)0x819ba6dc)(&v1, a0, &v6, UnresolvableJumpTarget);
                    (*(int *)0x819ba6e8)(&v1);
                }
                else
                {
                    v48 = a0[3].padding_8;
                }
                *(char *)&a0[3].field_4 = 3;
                *(unsigned long long *)v48 = v2;
            }
            else if (!sub_810af090(v23, &g_810c07c0))
            {
                v6 = CallReturn;
                v10 = CallReturn;
                v11 = CallReturn;
                v12 = CallReturn;
                v13 = CallReturn;
                if (*(int *)&a0[3].padding_8[0] && (char)a0[3].field_4 != sub_4)
                {
                    (*(int *)0x819ba6dc)(&v1, a0, &v2, 8388662);
                    v49 = a0[3].padding_8;
                    (*(int *)0x819ba6e8)(&v1);
                    v6 = *(long long *)v49;
                    (*(int *)0x819ba6dc)(&v1, a0, &v6, UnresolvableJumpTarget);
                    (*(int *)0x819ba6e8)(&v1);
                }
                else
                {
                    v49 = a0[3].padding_8;
                }
                *(char *)&a0[3].field_4 = (char)sub_4;
                *(unsigned long long *)v49 = v2;
            }
            else if (!sub_810af090(v23, &g_810c07c4))
            {
                v6 = CallReturn;
                v10 = CallReturn;
                v11 = CallReturn;
                v12 = CallReturn;
                v13 = CallReturn;
                if (a0[4].padding_0 && (char)a0[3].field_10 != 1)
                {
                    (*(int *)0x819ba6dc)(&v1, a0, &v2, 8388662);
                    v50 = a0 + 4;
                    (*(int *)0x819ba6e8)(&v1);
                    v6 = *(long long *)v50;
                    (*(int *)0x819ba6dc)(&v1, a0, &v6, UnresolvableJumpTarget);
                    (*(int *)0x819ba6e8)(&v1);
                }
                else
                {
                    v50 = a0 + 4;
                }
                *(char *)&a0[3].field_10 = 1;
                *(unsigned long long *)v50 = v2;
            }
            else if (!sub_810af090(v23, &g_810c07d0))
            {
                v6 = CallReturn;
                v10 = CallReturn;
                v11 = CallReturn;
                v12 = CallReturn;
                v13 = CallReturn;
                if (a0[4].padding_0 && (char)a0[3].field_10)
                {
                    (*(int *)0x819ba6dc)(&v1, a0, &v2, 8388662);
                    (*(int *)0x819ba6e8)(&v1);
                    goto LABEL_81065c19;
                }
                else
                {
                    v51 = a0 + 4;
LABEL_81065c35:
                    v55 = v2;
                    goto LABEL_81065c39;
                }
            }
            else if (!sub_810af090(v23, &g_810c07dc))
            {
                v6 = CallReturn;
                v10 = CallReturn;
                v11 = CallReturn;
                v12 = CallReturn;
                v13 = CallReturn;
                v0 = &v6;
                if (*(int *)&a0[4].padding_8[4] && a0[4].padding_8[0] != 1)
                {
                    (*(int *)0x819ba6dc)(&v1, a0, &v2, 8388662);
                    v52 = &a0[4].padding_8[4];
                    (*(int *)0x819ba6e8)(&v1);
                    v6 = *(long long *)v52;
                    (*(int *)0x819ba6dc)(&v1, a0, v0, UnresolvableJumpTarget);
                    (*(int *)0x819ba6e8)(&v1);
                }
                else
                {
                    v52 = &a0[4].padding_8[4];
                }
                a0[4].padding_8[0] = 1;
                *(unsigned long long *)v52 = v2;
            }
            else if (!sub_810af090(v23, &g_810c07ec))
            {
                v6 = CallReturn;
                v10 = CallReturn;
                v11 = CallReturn;
                v12 = CallReturn;
                v13 = CallReturn;
                v0 = &v6;
                if (*(int *)&a0[4].padding_8[4] && a0[4].padding_8[0])
                {
                    (*(int *)0x819ba6dc)(&v1, a0, &v2, 8388662);
                    v53 = &a0[4].padding_8[4];
                    (*(int *)0x819ba6e8)(&v1);
                    v6 = *(long long *)v53;
                    (*(int *)0x819ba6dc)(&v1, a0, v0, UnresolvableJumpTarget);
                    (*(int *)0x819ba6e8)(&v1);
                }
                else
                {
                    v53 = &a0[4].padding_8[4];
                }
                a0[4].padding_8[0] = (char)CallReturn;
                *(unsigned long long *)v53 = v2;
            }
            else if (!sub_810af090(v23, &g_810c07fc))
            {
                v6 = CallReturn;
                v10 = CallReturn;
                v11 = CallReturn;
                v12 = CallReturn;
                v13 = CallReturn;
                v0 = &v6;
                if (*(int *)&a0[4].padding_8[4] && a0[4].padding_8[0])
                {
                    (*(int *)0x819ba6dc)(&v1, a0, &v2, 8388662);
                    v54 = &a0[4].padding_8[4];
                    (*(int *)0x819ba6e8)(&v1);
                    v8 = *(long long *)v54;
                    (*(int *)0x819ba6dc)(&v1, a0, v0, UnresolvableJumpTarget);
                    (*(int *)0x819ba6e8)(&v1);
                }
                else
                {
                    v54 = &a0[4].padding_8[4];
                }
                v55 = v2;
                v6 = _INSERT(v8, CallReturn, CallReturn);
                a0[4].padding_8[0] = (char)CallReturn;
                v10 = CallReturn;
                v11 = CallReturn;
                *(unsigned long long *)v54 = v55;
                v12 = CallReturn;
                v13 = CallReturn;
                if (a0[4].padding_0 && (char)a0[3].field_10)
                {
                    (*(int *)0x819ba6dc)(&v1, a0, &v2, 8388662);
                    (*(int *)0x819ba6e8)(&v1);
LABEL_81065c19:
                    v51 = a0 + 4;
                    v6 = *(long long *)v51;
                    (*(int *)0x819ba6dc)(&v1, a0);
                    (*(int *)0x819ba6e8)(&v1);
                    goto LABEL_81065c35;
                }
                else
                {
                    v51 = a0 + 4;
LABEL_81065c39:
                    *(char *)&a0[3].field_10 = (char)CallReturn;
                    *(unsigned long long *)v51 = v55;
                }
            }
            else if (!sub_810af090(v23, &g_810c080c))
            {
                v6 = CallReturn;
                v10 = CallReturn;
                v11 = CallReturn;
                v12 = CallReturn;
                v13 = CallReturn;
                if (a0[5].field_4 && a0[5].padding_0[0] != 1)
                {
                    (*(int *)0x819ba6dc)(&v1, a0, &v2, 8388662);
                    v56 = &a0[5].field_4;
                    (*(int *)0x819ba6e8)(&v1);
                    v6 = *(long long *)v56;
                    (*(int *)0x819ba6dc)(&v1, a0, &v6, UnresolvableJumpTarget);
                    (*(int *)0x819ba6e8)(&v1);
                }
                else
                {
                    v56 = &a0[5].field_4;
                }
                a0[5].padding_0[0] = 1;
                *(unsigned long long *)v56 = v2;
            }
            else if (!sub_810af090(v23, &g_810c0814))
            {
                v6 = CallReturn;
                v10 = CallReturn;
                v11 = CallReturn;
                v12 = CallReturn;
                v13 = CallReturn;
                if (a0[5].field_4 && a0[5].padding_0[0])
                {
                    (*(int *)0x819ba6dc)(&v1, a0, &v2, 8388662);
                    v57 = &a0[5].field_4;
                    (*(int *)0x819ba6e8)(&v1);
                    v9 = *(long long *)v57;
                    (*(int *)0x819ba6dc)(&v1, a0, &v9, UnresolvableJumpTarget);
                    (*(int *)0x819ba6e8)(&v1);
                }
                else
                {
                    v57 = &a0[5].field_4;
                }
                a0[5].padding_0[0] = (char)CallReturn;
                *(unsigned long long *)v57 = v2;
            }
            else if (!sub_810af090(v23, &g_810c0820))
            {
                a0[5].padding_8[4] = 1;
            }
            else
            {
                (*(int *)0x819ba6d8)(&v7, a0);
                goto LABEL_81065c89;
            }
            (*(int *)0x819ba6fc)(a0);
            (*(int *)0x819ba6d8)(&v2, a0);
            v59 = v4;
            if (v59 == 55)
            {
                goto LABEL_0x81065485;
            }
            else if (v59 == 0x33)
            {
                goto LABEL_0x81065541;
            }
            else
            {
                goto LABEL_0x81065a0b;
            }
        }
        (*(int *)0x819ba6fc)(a0);
        (*(int *)0x819ba6d8)(&v2, a0);
        v14 = v4;
        if ((v14 & 0xfffd) != 1)
        {
            (*(int *)0x819ba6d8)(&v9, a0);
            (*(int *)0x819ba6dc)(&v1, a0, &v9, 8388706);
            v15 = *(int *)0x819ba71c;
            goto LABEL_81065707;
        }
        break;
    case 8:
        (*(int *)0x819ba6fc)();
        (*(int *)0x819ba6d8)(&v2, a0);
        if (v4 != 0x11)
            goto LABEL_81065753;
        (*(int *)0x819ba6fc)(a0);
        (*(int *)0x819ba6d8)(&v2, a0);
        v60 = v4;
        v61 = v3;
        v62 = (v60 != (v60 != 61 ? 6 : 61) ? CallReturn : 1);
        if (!(63 < v60 ? v62 | 1 : v62) && !v61)
            goto LABEL_81065753;
        v23 = v61 + 12;
        if (!sub_810af090(v61 + 12, &g_810c0828))
        {
            if (!sub_81064b7d(a0, 1, 28))
                goto LABEL_81065717;
        }
        else
        {
            if (!sub_810af090(v23, &g_810c1c18))
            {
                if (!sub_810649e1(a0, 1, 2, 28))
                {
LABEL_81065717:
                    (*(int *)0x819ba714)(a0);
                    return 1;
                }
            }
            else
            {
                if (!sub_810af090(v23, "push"))
                {
                    sub_81066e11(a0);
                }
                else if (sub_810af090(v23, "pop"))
                {
LABEL_81065c7d:
                    (*(int *)0x819ba6d8)(&v7, a0);
LABEL_81065c89:
                    (*(int *)0x819ba6dc)(&v1, a0);
                    (*(int *)0x819ba6e0)(&v1, v23);
LABEL_81065711:
                    (*(int *)0x819ba6e8)(&v1);
                    goto LABEL_81065717;
                }
                else if (!sub_81068bed(a0))
                {
LABEL_81065b1d:
                    (*(int *)0x819ba6d8)(&v7, a0);
                    (*(int *)0x819ba6dc)(&v1, a0, &v7, 8388709);
                    goto LABEL_81065711;
                }
            }
        }
        (*(int *)0x819ba6fc)(a0);
        (*(int *)0x819ba6d8)(&v2, a0);
        v14 = v4;
        if ((v14 & 0xfffd) != 1)
        {
            (*(int *)0x819ba6d8)(&v7, a0);
            (*(int *)0x819ba6dc)(&v1, a0, &v7, 8388706);
            v15 = *(int *)0x819ba71c;
            goto LABEL_81065707;
        }
        break;
    case 9:
        (*(int *)0x819ba6fc)();
        (*(int *)0x819ba6d8)(&v2, a0);
        if (v4 != 50)
        {
LABEL_81065761:
            sub_810647c9(a0, 50);
            (*(int *)0x819ba714)(a0);
            return 1;
        }
        (*(int *)0x819ba6fc)(a0);
        (*(int *)0x819ba6d8)(&v2, a0);
        v63 = v4;
        v64 = (v63 != (v63 != 61 ? 6 : 61) ? CallReturn : 1);
        if (!(63 < v63 ? v64 | 1 : v64) && !v3)
        {
LABEL_810659fb:
            sub_8106488d(a0);
            (*(int *)0x819ba714)(a0);
            return 1;
        }
        v65 = v3 + 12;
        if (sub_810af090((*(int *)0x819ba6e4)(143), v65) && sub_810af090((*(int *)0x819ba6e4)(144), v65))
            goto LABEL_810659fb;
        (*(int *)(*(int *)*(int *)&a0->padding_8[4] + 16))(*(int *)&a0->padding_8[4]);
        (*(int *)0x819ba6fc)(a0);
        (*(int *)0x819ba6d8)(&v2, a0);
        if (v4 != 0x33)
        {
LABEL_81065753:
            sub_810647c9(a0);
            (*(int *)0x819ba714)(a0);
            return 1;
        }
        (*(int *)0x819ba6fc)(a0);
        (*(int *)0x819ba6d8)(&v2, a0);
        v14 = v4;
        if ((v14 & 0xfffd) != 1)
        {
            (*(int *)0x819ba6d8)(&v7, a0);
            (*(int *)0x819ba6dc)(&v1, a0, &v7, 8388706);
            v15 = *(int *)0x819ba71c;
            goto LABEL_81065707;
        }
        break;
    case 10:
        (*(int *)0x819ba720)();
        return 1;
    case 11:
        (*(int *)0x819ba724)();
        return 1;
    case 12:
        sub_81064f49();
        return 1;
    case 13:
        sub_81064f49();
        return 1;
    case 15:
        a0[5].padding_8[5] = 1;
        (*(int *)0x819ba6fc)();
        (*(int *)0x819ba6d8)(&v2, a0);
        v14 = v4;
        if ((v14 & 0xfffd) != 1)
        {
            (*(int *)0x819ba6d8)(&v7, a0);
            (*(int *)0x819ba6dc)(&v1, a0, &v7, 8388706);
            v15 = *(int *)0x819ba71c;
LABEL_81065707:
            v17 = *(int *)0x819ba6e0;
LABEL_81065709:
            v17(&v1, v15());
            goto LABEL_81065711;
        }
        break;
    default:
        return CallReturn;
    }
    if (v14 != 3)
        return 1;
    (*(int *)0x819ba6fc)(a0);
    return 1;
}
