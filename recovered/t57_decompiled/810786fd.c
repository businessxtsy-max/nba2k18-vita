typedef struct st_810786fd_0 {
    char field_0;
    char field_1;
    char field_2;
    char padding_3[13];
    unsigned int field_10;
} st_810786fd_0;

typedef struct st_810786fd_1 {
    char field_0;
    char padding_1[254];
    char field_ff;
    struct st_810786fd_0 *field_100;
    char field_104;
    char padding_105[3];
    struct st_810786fd_2 *field_108;
    unsigned int field_10c;
    char padding_110[24];
    unsigned int field_128;
} st_810786fd_1;

typedef struct st_810786fd_2 {
    unsigned int field_0;
} st_810786fd_2;

extern char g_810bcd7c;
extern char g_810bcd82;
extern char g_810bd7fe;
extern char g_810c0fc3[3];
extern char g_810c0fcf[3];
extern char g_810c0fdb[3];
extern char g_810c0fef[3];
extern char g_810c0ff7[3];
extern char g_810c1002;
extern char g_810c1003[3];
extern char g_810c101b;
extern char g_810c101f;
extern char g_810c102a;

void sub_810786fd(st_810786fd_1 *a0, st_810786fd_0 *a1, st_810786fd_0 *a2)
{
    char *iter;  // r4
    st_810786fd_0 *v3;  // r1
    st_810786fd_0 *v12;  // r2
    unsigned int v13;  // r2
    st_810786fd_0 *v14;  // r1
    char *v15;  // r5
    char *v16;  // r4
    unsigned int v17;  // r3
    char *v18;  // r4
    st_810786fd_0 *v19;  // r2
    char v20;  // r3
    st_810786fd_0 *v21;  // r1
    char v4;  // r5
    st_810786fd_0 *v22;  // r1
    char *v23;  // r3
    char *v24;  // r5
    char v25;  // r6
    char *v26;  // r5
    st_810786fd_0 *v27;  // r2
    unsigned int v28;  // r2
    st_810786fd_0 *v29;  // r3
    st_810786fd_0 *v30;  // r1
    unsigned int *v31;  // r5
    char *v5;  // r3
    st_810786fd_0 *v32;  // r1
    st_810786fd_0 *v33;  // r2
    unsigned int *v34;  // r3
    st_810786fd_0 *v35;  // r1
    st_810786fd_0 *v36;  // r2
    unsigned int *v37;  // r3
    char *v38;  // r4
    char *v39;  // r3
    char v40;  // r5
    char *v41;  // r3
    st_810786fd_0 *v6;  // r2
    st_810786fd_0 *v42;  // r2
    unsigned int v43;  // r2
    char *node;  // r4
    st_810786fd_0 *v45;  // r1
    char v46;  // r5
    char *v47;  // r3
    st_810786fd_0 *v48;  // r2
    unsigned int v49;  // r2
    st_810786fd_0 *v50;  // r1
    char *v51;  // r5
    unsigned int v7;  // r2
    char *v52;  // r4
    unsigned int v53;  // r3
    char *v54;  // r4
    st_810786fd_0 *v55;  // r2
    char v56;  // r3
    st_810786fd_0 *v57;  // r1
    st_810786fd_0 *v58;  // r2
    unsigned int *v59;  // r3
    st_810786fd_1 *v60;  // r0
    char *v61;  // r5
    char *iter1;  // r4
    st_810786fd_0 *v62;  // r1
    char *v63;  // r4
    unsigned int v64;  // r3
    char *v65;  // r4
    st_810786fd_0 *v66;  // r2
    char v67;  // r3
    st_810786fd_0 *v68;  // r1
    char *v69;  // r3
    char *v70;  // r5
    char v71;  // r6
    st_810786fd_0 *v9;  // r1
    char *v72;  // r5
    st_810786fd_0 *v73;  // r2
    unsigned int v74;  // r2
    char *iter2;  // r4
    st_810786fd_0 *v76;  // r1
    char v77;  // r5
    char *v78;  // r3
    st_810786fd_0 *v79;  // r2
    unsigned int v80;  // r2
    char *v81;  // r5
    char v10;  // r5
    unsigned int v82;  // r3
    char v83;  // r3
    unsigned int *v84;  // r3
    st_810786fd_0 *v85;  // r2
    st_810786fd_1 *v86;  // r0
    st_810786fd_0 *v87;  // r1
    st_810786fd_0 *v88;  // r2
    st_810786fd_0 *v89;  // r2
    unsigned int *v90;  // r3
    unsigned int v91;  // r2
    char *v11;  // r3
    st_810786fd_0 *v92;  // r3
    unsigned int *v93;  // r3
    unsigned int *v95;  // r4
    unsigned int v96;  // r3
    st_810786fd_1 *v0;  // [bp-0x18]
    char *v1;  // [bp-0x14], Other Possible Types: unsigned int

    switch (a2->field_0)
    {
    case 3:
        break;
    case 25: case 28:
        iter = &g_810c0fc3[0];
        v3 = a0->field_100;
        while (1)
        {
            v4 = iter[1];
            v5 = iter + 1;
            v6 = v3;
            if (v3 != 0xff)
            {
                iter = v5;
            }
            else
            {
                v1 = v5;
                a0->field_ff = (char)CallReturn;
                v0 = a0;
                a0->field_108();
                v7 = a0->field_128;
                a0->field_100 = 1;
                a0->field_0 = v4;
                a0->field_128 = v7 + 1;
                a0->field_104 = v4;
                if (v1 == "t")
                    return;
                v4 = iter[2];
                iter += 2;
                v6 = 1;
            }
            v3 = &v6->field_1;
            a0->field_100 = v3;
            *(char *)(a0 + v6) = v4;
            a0->field_104 = v4;
            if (iter == "t")
                return;
        }
    case 26: case 29:
        iter1 = &g_810c0fcf[0];
        v9 = a0->field_100;
        while (1)
        {
            v10 = iter1[1];
            v11 = iter1 + 1;
            v12 = v9;
            if (v9 != 0xff)
            {
                iter1 = v11;
            }
            else
            {
                v1 = v11;
                a0->field_ff = (char)CallReturn;
                v0 = a0;
                a0->field_108();
                v13 = a0->field_128;
                a0->field_100 = 1;
                a0->field_0 = v10;
                a0->field_128 = v13 + 1;
                a0->field_104 = v10;
                if (v1 == "e")
                    return;
                v10 = iter1[2];
                iter1 += 2;
                v12 = 1;
            }
            v9 = &v12->field_1;
            a0->field_100 = v9;
            *(char *)(a0 + v12) = v10;
            a0->field_104 = v10;
            if (iter1 == "e")
                return;
        }
    case 27: case 30:
        v14 = a0->field_100;
        v15 = &g_810bcd7c;
        while (1)
        {
            v16 = v15;
            v17 = *v16;
            v18 = v16 + 1;
            v19 = v14;
            if (v14 != 0xff)
            {
                v15 = v18;
            }
            else
            {
                v1 = v17;
                a0->field_ff = (char)CallReturn;
                v15 += 2;
                v0 = a0;
                a0->field_108();
                v20 = v1;
                a0->field_0 = v20;
                a0->field_104 = v20;
                a0->field_100 = 1;
                a0->field_128 = a0->field_128 + 1;
                if (v18 == &g_810bcd82)
                    return;
                v17 = *v18;
                v19 = 1;
            }
            v14 = &v19->field_1;
            a0->field_100 = v14;
            *(char *)(a0 + v19) = v17;
            a0->field_104 = v17;
            if (v15 == &g_810bcd82)
                return;
        }
    case 31:
        v92 = a0->field_100;
        if (v92 == 0xff)
        {
            v95 = a0->field_108;
            a0->field_ff = (char)CallReturn;
            v0 = a0;
            v95();
            v96 = a0->field_128;
            a0->field_0 = 32;
            a0->field_128 = v96 + 1;
            a0->field_100 = 2;
            a0->padding_1[0] = 38;
            a0->field_104 = 38;
            return;
        }
        v21 = &v92->field_1;
        a0->field_100 = v21;
        *(char *)(a0 + v92) = 32;
        a0->field_104 = 32;
LABEL_8107891f:
        if (v21 == 0xff)
        {
            v93 = a0->field_108;
            a0->field_ff = (char)CallReturn;
            v0 = a0;
            v93();
            a0->field_128 = a0->field_128 + 1;
            a0->field_100 = 1;
            a0->field_0 = 38;
            a0->field_104 = 38;
            return;
        }
        v21 = v21;
        a0->field_100 = &v21->field_1;
        *(char *)(a0 + v21) = 38;
        a0->field_104 = 38;
        return;
    case 32:
        v29 = a0->field_100;
        v30 = (v29 != 0xff ? (struct st_810786fd_0 *)&v29->field_1 : a1);
        if (v29 == 0xff)
        {
            v31 = a0->field_108;
            a0->field_ff = (char)CallReturn;
            v0 = a0;
            v31();
            v30 = 1;
            v29 = CallReturn;
            a0->field_128 = a0->field_128 + 1;
        }
        a0->field_100 = v30;
        *(char *)(a0 + v29) = 32;
        a0->field_104 = 32;
        goto LABEL_810789c1;
    case 33:
        return;
    case 34:
        v32 = a0->field_100;
        v33 = (v32 != 0xff ? (struct st_810786fd_0 *)&v32->field_1 : a2);
        if (v32 == 0xff)
        {
            v34 = a0->field_108;
            a0->field_ff = (char)CallReturn;
            v0 = a0;
            v34();
            v33 = 1;
            v32 = CallReturn;
            a0->field_128 = a0->field_128 + 1;
        }
        a0->field_100 = v33;
        *(char *)(a0 + v32) = 32;
        a0->field_104 = 32;
        break;
    case 35:
        v35 = a0->field_100;
        v36 = (v35 != 0xff ? (struct st_810786fd_0 *)&v35->field_1 : a2);
        if (v35 == 0xff)
        {
            v37 = a0->field_108;
            a0->field_ff = (char)CallReturn;
            v0 = a0;
            v37();
            v36 = 1;
            v35 = CallReturn;
            a0->field_128 = a0->field_128 + 1;
        }
        a0->field_100 = v36;
        *(char *)(a0 + v35) = 42;
        a0->field_104 = 42;
        return;
    case 36:
        v21 = a0->field_100;
        goto LABEL_8107891f;
    case 37:
        v30 = a0->field_100;
LABEL_810789c1:
        v38 = "&&";
        while (1)
        {
            v39 = v38;
            v40 = *v39;
            v41 = v39 + 1;
            v42 = v30;
            if (v30 != 0xff)
            {
                v38 = v41;
            }
            else
            {
                v1 = v41;
                a0->field_ff = (char)CallReturn;
                v38 += 2;
                v0 = a0;
                a0->field_108();
                v43 = a0->field_128;
                a0->field_100 = 1;
                a0->field_0 = v40;
                a0->field_128 = v43 + 1;
                a0->field_104 = v40;
                if (v1 == &g_810bd7fe)
                    return;
                v40 = *v1;
                v42 = 1;
            }
            v30 = &v42->field_1;
            a0->field_100 = v30;
            *(char *)(a0 + v42) = v40;
            a0->field_104 = v40;
            if (v38 == &g_810bd7fe)
                return;
        }
    case 38:
        node = &g_810c1003[0];
        v45 = a0->field_100;
        while (1)
        {
            v46 = node[1];
            v47 = node + 1;
            v48 = v45;
            if (v45 != 0xff)
            {
                node = v47;
            }
            else
            {
                v1 = v47;
                a0->field_ff = (char)CallReturn;
                v0 = a0;
                a0->field_108();
                v49 = a0->field_128;
                a0->field_100 = 1;
                a0->field_0 = v46;
                a0->field_128 = v49 + 1;
                a0->field_104 = v46;
                if (v1 == "x")
                    return;
                v46 = node[2];
                node += 2;
                v48 = 1;
            }
            v45 = &v48->field_1;
            a0->field_100 = v45;
            *(char *)(a0 + v48) = v46;
            a0->field_104 = v46;
            if (node == "x")
                return;
        }
    case 39:
        v50 = a0->field_100;
        v51 = " _Imaginary";
        while (1)
        {
            v52 = v51;
            v53 = *v52;
            v54 = v52 + 1;
            v55 = v50;
            if (v50 != 0xff)
            {
                v51 = v54;
            }
            else
            {
                v1 = v53;
                a0->field_ff = (char)CallReturn;
                v51 += 2;
                v0 = a0;
                a0->field_108();
                v56 = v1;
                a0->field_0 = v56;
                a0->field_104 = v56;
                a0->field_100 = 1;
                a0->field_128 = a0->field_128 + 1;
                if (v54 == &g_810c101b)
                    return;
                v53 = *v54;
                v55 = 1;
            }
            v50 = &v55->field_1;
            a0->field_100 = v50;
            *(char *)(a0 + v55) = v53;
            a0->field_104 = v53;
            if (v51 == &g_810c101b)
                return;
        }
    case 44:
        if (a0->field_104 != 40)
        {
            v57 = a0->field_100;
            v58 = (v57 != 0xff ? (struct st_810786fd_0 *)&v57->field_1 : a2);
            if (v57 == 0xff)
            {
                v59 = a0->field_108;
                a0->field_ff = (char)CallReturn;
                v0 = a0;
                v59();
                v58 = 1;
                v57 = CallReturn;
                a0->field_128 = a0->field_128 + 1;
            }
            a0->field_100 = v58;
            *(char *)(a0 + v57) = 32;
            a0->field_104 = 32;
        }
        v0 = a0;
        sub_81078695();
        v60 = a0;
        v61 = "::*";
        v62 = v60->field_100;
        while (1)
        {
            v63 = v61;
            v64 = *v63;
            v65 = v63 + 1;
            v66 = v62;
            if (v62 != 0xff)
            {
                v61 = v65;
            }
            else
            {
                v1 = v64;
                v60->field_ff = (char)CallReturn;
                v61 += 2;
                v0 = v60;
                v60->field_108();
                v67 = v1;
                v60->field_0 = v67;
                v60->field_104 = v67;
                v60->field_100 = 1;
                v60->field_128 = v60->field_128 + 1;
                if (v65 == &g_810c101f)
                    return;
                v64 = *v65;
                v66 = 1;
            }
            v62 = &v66->field_1;
            v60->field_100 = v62;
            *(char *)(v60 + v66) = v64;
            v60->field_104 = v64;
            if (v61 == &g_810c101f)
                return;
        }
    case 46:
        v68 = a0->field_100;
        v69 = " __vector(";
        do
        {
            v70 = v69;
            v71 = *v70;
            v72 = v70 + 1;
            v73 = v68;
            if (v68 != 0xff)
            {
                v69 = v72;
                continue;
            }
            else
            {
                v1 = v69;
                a0->field_ff = (char)CallReturn;
                v0 = a0;
                a0->field_108();
                v74 = a0->field_128;
                a0->field_100 = 1;
                a0->field_0 = v71;
                a0->field_128 = v74 + 1;
                v69 = v1 + 2;
                a0->field_104 = v71;
                if (v72 == &g_810c102a)
                    break;
                v71 = *v72;
                v73 = 1;
            }
            v68 = &v73->field_1;
            a0->field_100 = v68;
            *(char *)(a0 + v73) = v71;
            a0->field_104 = v71;
        } while (v69 != &g_810c102a);
        v0 = a0;
        goto LABEL_810787b7;
    case 79:
        iter2 = &g_810c0fdb[0];
        v76 = a0->field_100;
        while (1)
        {
            v77 = iter2[1];
            v78 = iter2 + 1;
            v79 = v76;
            if (v76 != 0xff)
            {
                iter2 = v78;
            }
            else
            {
                v1 = v78;
                a0->field_ff = (char)CallReturn;
                v0 = a0;
                a0->field_108();
                v80 = a0->field_128;
                a0->field_100 = 1;
                a0->field_0 = v77;
                a0->field_128 = v80 + 1;
                a0->field_104 = v77;
                if (v1 == "e")
                    return;
                v77 = iter2[2];
                iter2 += 2;
                v79 = 1;
            }
            v76 = &v79->field_1;
            a0->field_100 = v76;
            *(char *)(a0 + v79) = v77;
            a0->field_104 = v77;
            if (iter2 == "e")
                return;
        }
    case 82:
        v81 = &g_810c0fef[0];
        v22 = a0->field_100;
        while (1)
        {
            v82 = v81[1];
            v27 = v22;
            if (v22 != 0xff)
            {
                v81 += 1;
                goto LABEL_81078cd3;
            }
            v1 = v82;
            a0->field_ff = (char)CallReturn;
            v0 = a0;
            a0->field_108();
            v83 = v1;
            a0->field_0 = v83;
            a0->field_104 = v83;
            a0->field_100 = 1;
            a0->field_128 = a0->field_128 + 1;
            if (v81 != &g_810c0ff7[0])
            {
                v82 = v81[2];
                v81 += 2;
                v27 = 1;
LABEL_81078cd3:
                v22 = &v27->field_1;
                a0->field_100 = v22;
                *(char *)(a0 + v27) = v82;
                a0->field_104 = v82;
                if (v81 == "t")
                    break;
            }
            else
            {
LABEL_81078e2f:
                v27 = CallReturn;
                v22 = 1;
                if (!*(int *)(a2 + UnresolvableCallTarget))
                    return;
            }
        }
LABEL_81078d45:
        if (!*(int *)(a2 + UnresolvableCallTarget))
            return;
        if (v22 != 0xff)
        {
            v85 = &v27->field_2;
        }
        else
        {
            v84 = a0->field_108;
            a0->field_ff = (char)CallReturn;
            v0 = a0;
            v84();
            v85 = 1;
            v22 = CallReturn;
            a0->field_128 = a0->field_128 + 1;
        }
        a0->field_100 = v85;
        *(char *)(a0 + v22) = 40;
        a0->field_104 = 40;
        v0 = a0;
LABEL_810787b7:
        sub_81078695();
        v86 = v0;
        v87 = v86->field_100;
        v89 = (v87 != 0xff ? (struct st_810786fd_0 *)&v87->field_1 : v88);
        if (v87 == 0xff)
        {
            v90 = v86->field_108;
            v91 = v86->field_10c;
            v86->field_ff = (char)CallReturn;
            v0 = v86;
            v90(v86, 0xff, v91, v90, v0);
            v86 = v0;
            v89 = 1;
            v87 = CallReturn;
            v86->field_128 = v86->field_128 + 1;
        }
        v86->field_100 = v89;
        *(char *)(v86 + v87) = 41;
        v86->field_104 = 41;
        return;
    case 83:
        v22 = a0->field_100;
        v23 = " throw";
        do
        {
            v24 = v23;
            v25 = *v24;
            v26 = v24 + 1;
            v27 = v22;
            if (v22 != 0xff)
            {
                v23 = v26;
                continue;
            }
            else
            {
                v1 = v23;
                a0->field_ff = (char)CallReturn;
                v0 = a0;
                a0->field_108();
                v28 = a0->field_128;
                a0->field_100 = 1;
                a0->field_0 = v25;
                a0->field_128 = v28 + 1;
                v23 = v1 + 2;
                a0->field_104 = v25;
                if (v26 == &g_810c1002)
                    goto LABEL_81078e2f;
                v25 = *v26;
                v27 = 1;
            }
            v22 = &v27->field_1;
            a0->field_100 = v22;
            *(char *)(a0 + v27) = v25;
            a0->field_104 = v25;
        } while (v23 != &g_810c1002);
        goto LABEL_81078d45;
    default:
        break;
    }
    sub_81078695();
    return;
}
