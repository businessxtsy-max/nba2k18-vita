typedef struct st_8109faa1_0 {
    char field_0;
} st_8109faa1_0;

extern int g_810c2588;
extern char g_810c258c;
extern int g_810c2590;
extern int g_810c25a0;
extern int g_810c25b4;
extern int g_810c25c8;
extern unsigned int g_810f21d0;
extern unsigned int g_810f21d4;
extern unsigned int g_81a00750;
extern st_8109faa1_0 *g_81a0076c;
extern unsigned int g_81a00770;

char * sub_8109faa1(int a0, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned short a6, unsigned int a7, unsigned int a8, unsigned int a9, unsigned int a10, unsigned int a11, unsigned int a12, unsigned int a13, unsigned int a14, unsigned int a15, unsigned int a16)
{
    void* v12;  // r6
    char *v13;  // r0
    unsigned int v22;  // r8
    unsigned int v23;  // r8
    char *v24;  // r0
    char *v25;  // r7
    char *v26;  // r0
    unsigned int v27;  // r4
    unsigned int v28;  // r2
    char *v29;  // r4
    char *v30;  // r4
    char *v31;  // r7
    int v14;  // r1
    void* iter;  // r8
    unsigned int v34;  // r9
    char *v35;  // r4
    unsigned int v36;  // r9
    unsigned int v37;  // r7
    char *v38;  // r4
    char *v39;  // r4
    char *v40;  // r0
    unsigned int v41;  // r3
    char *v15;  // r4
    unsigned int v42;  // r2
    unsigned int v43;  // r1
    unsigned int v44;  // r3
    unsigned int v45;  // r3
    char *v46;  // r2
    unsigned int v47;  // r1
    char *v48;  // r0
    char *v16;  // r0
    char *v17;  // r4
    char *v18;  // r0
    int v19;  // r7
    unsigned int v20;  // r3
    int v21;  // r7
    unsigned int v0;  // [bp-0x3c]
    char v1;  // [bp-0x34], Other Possible Types: unsigned short
    unsigned short v2;  // [bp-0x32]
    unsigned short v3;  // [bp-0x32]
    unsigned short v4;  // [bp-0x30]
    unsigned short v5;  // [bp-0x30]
    char v6;  // [bp-0x2e]
    char v7;  // [bp-0x2c], Other Possible Types: unsigned short
    unsigned short v8;  // [bp-0x2a]
    char v9;  // [bp-0x28]
    unsigned int v10;  // [bp-0x28]
    char *v11;  // [bp-0x24]

    v12 = sub_810a69b9();
    v13 = sub_810927d1(a0, &g_810c2588);
    v14 = g_81a00750;
    v15 = v13;
    if (!v15)
    {
        g_81a0076c = v15;
        g_81a00770 = v15;
        *(double *)&g_810f21d0 = __longlong_as_double(Dup(&g_810c258c));
        v48 = sub_81018151(v14);
        g_81a00750 = v15;
        return v48;
    }
    if (v14)
    {
        v16 = sub_81097349();
        if (!v16)
            return v16;
        v14 = g_81a00750;
    }
    sub_81018151(v14);
    g_81a00750 = sub_81093ef9(a0, sub_81098a41(v15) + 1);
    if (g_81a00750)
        sub_81097621();
    v17 = (*v15 == 58 ? v15 + 1 : v15);
    v18 = sub_810a7955(v17, &g_810c2590, -2120218784, &v9);
    if (v18 <= CallReturn)
        return v18;
    v19 = &v17[v9];
    v20 = v17[v9];
    v21 = (v20 == 45 ? v19 + 1 : v19);
    v23 = (v20 == 45 ? 0xffffffff : v22);
    if (v20 != 45)
    {
        v23 = 1;
        v21 = (v20 == 43 ? v21 + 1 : v21);
    }
    v2 = (unsigned short)CallReturn;
    v4 = (unsigned short)CallReturn;
    v24 = sub_810a7955(v21, &g_810c25a0, &v1, &v9, &v2, &v9, &v4, &v9);
    if (v24 <= CallReturn)
        return v24;
    v0 = 2174748500;
    *(unsigned int *)&v12[32] = v23 * (v4 + v2 * 60 + 3600 * v1);
    v25 = v21 + v9;
    g_810f21d0 = 2174748512;
    v26 = sub_810a7955(v25, &g_810c2590, -2120218796, &v9);
    if (v26 <= CallReturn)
    {
        v47 = (int)v12[32];
        g_810f21d4 = g_810f21d0;
        g_81a0076c = v47;
        g_81a00770 = CallReturn;
        return v26;
    }
    v27 = v9;
    g_810f21d4 = v0;
    v28 = v25[v27];
    v29 = &v25[v27];
    v30 = (v28 == 45 ? v29 + 1 : v29);
    v31 = (v28 == 45 ? 0xffffffff : v25);
    if (v28 != 45)
    {
        v31 = 1;
        v30 = (v28 == 43 ? v30 + 1 : v30);
    }
    v1 = (unsigned short)CallReturn;
    v3 = (unsigned short)CallReturn;
    v5 = (unsigned short)CallReturn;
    v10 = CallReturn;
    *(int *)&v12[60] = ((int)sub_810a7955(v30, &g_810c25a0, &v1, &v10, &v3, &v10, &v5, &v10) <= CallReturn ? (int)v12[32] - 3600 : v31 * (v5 + v3 * 60 + 3600 * v1));
    iter = v12;
    v34 = CallReturn;
    v35 = &v30[v10];
    while (1)
    {
        v36 = v34;
        v37 = v35[1];
        v38 = (*v35 == 44 ? v35 + 1 : v35);
        if (v37 != 77)
        {
            v39 = (v37 == 74 ? v38 + 1 : v38);
            v8 = sub_8109aafd(v39, &v11, 10);
            if (v11 != v39)
            {
                *(char *)&iter[8] = (v37 != 74 ? 0x44 : v37);
                *(unsigned int *)(iter + UnresolvableJumpTarget) = v8;
            }
            else if (v36)
            {
                *(char *)&v12[36] = 77;
                *(unsigned long long *)&v12[40] = 11;
                *(void* *)&v12[48] = CallReturn;
            }
            else
            {
                *(char *)&v12[8] = 77;
                *(unsigned long long *)&v12[12] = 3;
                *(void* *)(v12 + UnresolvableJumpTarget) = CallReturn;
            }
            v35 = v11;
        }
        else
        {
            v40 = sub_810a7955(v38, &g_810c25b4, &v6, &v10, &v7, &v10, &v8, &v10);
            if (v40 != 3)
                return v40;
            v41 = v6;
            if (11 < v41 - 1)
                return v40;
            v42 = v7;
            if (sub_4 < v42 - 1)
                return v40;
            v43 = v8;
            if (6 < v43)
                return v40;
            *(char *)&iter[8] = 77;
            *(unsigned int *)(iter + UnresolvableJumpTarget) = v43;
            *(unsigned int *)&iter[12] = v41;
            *(unsigned int *)(iter + UnresolvableCallTarget) = v42;
            v35 = &v38[v10];
        }
        v2 = (unsigned short)CallReturn;
        v4 = (unsigned short)CallReturn;
        v10 = CallReturn;
        v1 = 2;
        v44 = *v35;
        if (v44 != 47)
        {
            v45 = 7200;
            if (v44 != 47)
                goto LABEL_8109fcab;
        }
        else
        {
            v45 = 7200;
            if (v44 != 47)
                goto LABEL_8109fcab;
        }
        sub_810a7955(v35, &g_810c25c8, &v1, &v10, &v2, &v10, &v4, &v10);
        v35 = &v35[v10];
        v45 = v4 + v2 * 60 + 3600 * v1;
LABEL_8109fcab:
        *(unsigned int *)(iter + UnresolvableCallTarget) = v45;
        iter += 28;
        v34 = 1;
        if (v36 == 1)
        {
            sub_810a8fd1(*(int *)(v12 + sub_4));
            v46 = (int)v12[60];
            g_81a0076c = (int)v12[32];
            g_81a00770 = (v46 != g_81a0076c ? 1 : v46 - g_81a0076c);
            return g_81a0076c;
        }
    }
}
