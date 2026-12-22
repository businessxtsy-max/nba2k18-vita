typedef struct st_8100a94d_1 {
    char padding_0[4];
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned short field_10;
} st_8100a94d_1;

typedef struct st_8100a94d_0 {
    char padding_0[4];
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
    unsigned int field_14;
    char field_18;
} st_8100a94d_0;

extern int g_810b1a88;
extern int g_810b1aa4;
extern int g_810f0088;
extern unsigned int g_810f008c;
extern unsigned int g_8115cd84;
extern unsigned int g_8115d7bc;
extern int g_8115d7c0;

unsigned int sub_8100a94d(unsigned int idx, int a1, int *a2, int *a3)
{
    int *v4;  // r10
    int v5;  // r4
    int v14;  // r4
    unsigned int v15;  // r3
    unsigned int idx1;  // r2
    unsigned int v17;  // cc_dep1
    unsigned short v18;  // r3
    unsigned int v19;  // r1
    unsigned int *v20;  // r3
    unsigned int v21;  // r8
    unsigned int v22;  // r1
    unsigned int v23;  // r1
    unsigned int iter;  // r5
    char *v24;  // r0
    char *v25;  // r6
    unsigned int i;  // r2
    unsigned int v27;  // r4
    unsigned int v28;  // r5
    char *v29;  // r0
    unsigned long long v31;  // r4
    int v32;  // r9
    int v33;  // r0
    int index;  // r4
    unsigned int v34;  // r2
    int j;  // r9
    unsigned int v36;  // r5
    char *v37;  // r0
    unsigned int v38;  // r3
    char *v39;  // r6
    unsigned int v40;  // r2
    unsigned int v41;  // r2
    char *v42;  // r4
    int v43;  // r9
    char *v44;  // r10
    st_8100a94d_0 *v45;  // lr
    int v46;  // r2
    unsigned int v48;  // r11
    char *v49;  // r10
    unsigned int v51;  // r4
    int v52;  // r0
    int *v9;  // r8
    unsigned int v54;  // r1
    unsigned int v55;  // r3
    int v56;  // r0
    unsigned int v57;  // r0
    int v58;  // r5
    char *v59;  // r9
    st_8100a94d_1 *v60;  // r12
    unsigned int v62;  // r3
    unsigned int v63;  // r0
    char *v10;  // r0
    int *iter1;  // r11
    char *node;  // r5
    unsigned int v0;  // [bp-0x118]
    unsigned int v1;  // [bp-0x104]
    char v2;  // [bp-0x100]
    char *v3;  // [bp-0xa8], Other Possible Types: char

    if (a1 > CallReturn)
    {
        v4 = a3;
        v5 = CallReturn;
        iter = 1;
        do
        {
            index = v5;
            if (v4)
            {
                do
                {
                    index = v5;
                    if (v4[index] < CallReturn)
                        goto LABEL_8100a969;
                    iter += v4[index];
                    v5 = index + 1;
                } while (v5 != a1);
            }
LABEL_8100a969:
            v5 = index + 1;
            iter += sub_81098a41(a2[index]);
        } while (a1 != v5);
        v9 = a2 - sub_4;
        v10 = sub_81004355(iter);
        iter1 = v4;
        node = v10;
        do
        {
            if (!v4 || (v14 = *iter1, *iter1 < CallReturn))
                v14 = sub_81098a41(*(int *)(v9 + sub_4));
            iter1 += sub_4;
            sub_81094c19(node, *(int *)(v9 + sub_4), v14);
            node = &node[v14];
            v9 += sub_4;
        } while (&v4[a1] != iter1);
    }
    else
    {
        node = sub_81004355(1);
        v10 = node;
    }
    idx1 = idx;
    *node = (char)CallReturn;
    v17 = idx1;
    if (idx1 < sub_2000)
        v18 = (v17 < sub_2000 ? 29488 : v15);
    else
        v18 = 29488;
    v19 = (v17 >= sub_2000 ? 35633 : CallReturn);
    v20 = v18 | 0x81370000;
    v21 = v20[idx1];
    v22 = (v17 < sub_2000 ? v21 - v19 : v19);
    v23 = (v17 < sub_2000 ? Clz(v22) : v22);
    v24 = sub_81008835(v10, (v17 < sub_2000 ? v23 >> 5 : v23), &v1);
    v25 = v10;
    if (v24)
    {
        v25 = v24;
        sub_810046f5(v10);
    }
    i = *v25;
    if (i)
    {
        v27 = 1939669891;
        v28 = 342167472;
        v29 = v25;
        do
        {
            v29 += 1;
            v31 = v27 ^ i & 0xff;
            v27 = v31 * 435;
            v28 = (unsigned int)(v31 * 435 >> 32) + v31 * 0x100 + 435 * v28;
            i = v29[1];
        } while (i);
    }
    else
    {
        v27 = 1939669891;
        v28 = 342167472;
    }
    sub_810af080(&v3, 128, "ux0:data/nba2k18/shader_override/%08x%08x.glsl", v28, v27);
    v32 = sub_810af140(&v3, 1, CallReturn);
    if (CallReturn > v32)
    {
        if ((int)g_810f008c < CallReturn)
        {
            v33 = sub_810af100("ux0:data/nba2k18/shader_lite.txt", &v2);
            g_810f008c = (unsigned int)(~v33) >> 31;
            sub_81001559("[shader] lite mode %s\n", (v33 < CallReturn ? "off" : 2164988548 & ~(v33 >> 31)), v34, "off");
            if (g_810f008c)
            {
LABEL_8100aaf5:
                j = sub_81098fa9(v25, "texture2DProj (SpotLight");
                if (j)
                {
                    v36 = CallReturn;
                    do
                    {
                        v37 = sub_81097269(j, 40);
                        v38 = *v37;
                        if (!v38)
                            break;
                        v40 = CallReturn;
                        while (1)
                        {
                            v41 = (v38 == 40 ? v40 + 1 : v40);
                            v40 = v41;
                            if (v38 != 40 && (v40 = v41, v38 == 41 && (v40 = v41 - 1, v41 == 1)))
                                break;
                            v38 = v37[1];
                            v37 += 1;
                            if (!v38)
                                goto LABEL_8100abb3;
                        }
                        v42 = v37 + 1;
                        v43 = j - v25;
                        v36 += 1;
                        v44 = sub_81004355(sub_81098a41(v42) + v43 + 25);
                        sub_81094c19(v44, v25, v43);
                        *(unsigned int *)&v44[v43] = 878929270;
                        *(unsigned int *)(v45 + sub_4) = 808333352;
                        v45->field_c = 807414832;
                        v45->field_8 = 774905900;
                        *(unsigned int *)(v45 + UnresolvableCallTarget) = 539766830;
                        *(unsigned int *)(v45 + UnresolvableJumpTarget) = 691023408;
                        *(char *)(v45 + UnresolvableCallTarget) = (char)CallReturn;
                        sub_81097225(v44, v42, 774905900, CallReturn);
                        v39 = v44;
                        sub_810046f5(v25);
                        j = sub_81098fa9(v44, "texture2DProj (SpotLight");
                    } while (j);
LABEL_8100abb3:
                    v46 = g_8115d7bc;
                    g_8115d7bc = v46 + 1;
                    if (19 >= v46)
                        sub_81001559("[shader] %u: lite, %d spotlight lookups removed\n", idx, v36, 2165689456);
                }
            }
        }
        else if (g_810f008c)
        {
            goto LABEL_8100aaf5;
        }
        if (v21 == 35633)
            goto LABEL_8100ac69;
LABEL_8100aa95:
        if (v21 == 35632)
        {
            if (g_810f0088 < CallReturn)
            {
                v52 = sub_810af100(&g_810b1a88, &v3);
                g_810f0088 = (unsigned int)(~v52) >> 31;
                sub_81001559(&g_810b1aa4, (v52 < CallReturn ? "off" : 2164988548 & ~(v52 >> 31)), v34, "off");
                if (g_810f0088)
                {
LABEL_8100ad1d:
                    if (sub_8100a6f5())
                        v25 = sub_8100a765(v25, v54, v34, v55);
                }
            }
            else if (g_810f0088)
            {
                goto LABEL_8100ad1d;
            }
        }
    }
    else
    {
        v0 = 2;
        v48 = sub_810af120();
        v0 = CallReturn;
        sub_810af120(v32);
        if (CallReturn >= (int)v48 || (v49 = sub_81004355(v48 + 1), !v49))
        {
            v49 = CallReturn;
LABEL_8100ac53:
            sub_810046f5(v49);
        }
        else
        {
            if (v48 != sub_810aed90(v32, v49, v48))
                goto LABEL_8100ac53;
            v49[v48] = (char)CallReturn;
            sub_810046f5(v25);
            v51 = idx;
            sub_81001559("[shader] %u replaced by override %08x%08x\n", v51, v28, v27);
            g_8115cd84 = v51;
            v25 = v49;
        }
        sub_810aed60(v32);
        if (v21 != 35633)
            goto LABEL_8100aa95;
LABEL_8100ac69:
        if (g_810f0088 < CallReturn)
        {
            v56 = sub_810af100(&g_810b1a88, &v3);
            g_810f0088 = (unsigned int)(~v56) >> 31;
            sub_81001559(&g_810b1aa4, (v56 < CallReturn ? "off" : 2164988548 & ~(v56 >> 31)), v34, "off");
            if (g_810f0088)
            {
LABEL_8100adc7:
                if (sub_8100a6f5())
                    v25 = sub_8100a815(v25);
            }
        }
        else if (g_810f0088)
        {
            goto LABEL_8100adc7;
        }
        if (sub_81098fa9(v25, "Font_Shrink"))
        {
            v57 = sub_81098fa9(v25, "pos_1_5 = vsin_POSITION0;");
            if (v57)
            {
                v58 = v57 - v25 + 25;
                v59 = sub_81004355(sub_81098a41(v25) + 18);
                sub_81094c19(v59, v25, v58);
                v60 = &v59[v58];
                *(unsigned int *)&v59[v58] = 1936683040;
                v60->field_c = 808333600;
                *(unsigned int *)(v60 + sub_4) = 895431007;
                v60->field_8 = 1025537838;
                *(unsigned short *)(v60 + UnresolvableCallTarget) = 59;
                sub_81097225(v59, &v25[v58], 1025537838, 59);
                sub_810046f5(v25);
                sub_81001559("[shader] %u: Font_Shrink position w forced to 1\n", idx, v34, v62);
                v25 = v59;
            }
        }
    }
    if (!(!v1 || (g_8115d7c0 = g_8115d7c0 + 1, g_8115d7c0 > 3)))
    {
        sub_81001559("Converted shader %u from GLSL ES 3.00 to 1.00 (%s)\n", idx, (v21 != 35633 ? "fragment" : "vertex"), "fragment");
        if (idx >= sub_2000)
            return sub_810046f5();
    }
    else if (sub_2000 <= idx)
    {
        return sub_810046f5();
    }
    if (*(int *)(4 * idx + 2167862064))
    {
        v3 = v25;
        sub_81023ac5(*(int *)(4 * idx + 2167862064), 1, &v3, CallReturn);
    }
    v63 = sub_810046f5(*(int *)(4 * idx + 2167927600));
    *(char **)(4 * idx + 2167927600) = v25;
    return v63;
}
