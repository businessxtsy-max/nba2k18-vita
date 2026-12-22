typedef struct st_8100c8d1_0 {
    char padding_0[1280];
    unsigned int field_500;
    unsigned int field_504;
    unsigned int field_508;
} st_8100c8d1_0;

extern unsigned int g_810afe84;
extern unsigned int g_810b22b0;
extern int g_810b22c4;
extern int g_810b22fc;
extern int g_810b233c;
extern int g_810b2364;
extern int g_810b238c;
extern int g_810b23a8;
extern int g_810b23e4;
extern char g_810c2984;
extern unsigned int g_8115d558[2];
extern unsigned int g_8115e25c;
extern unsigned int g_8115e260;
extern unsigned int g_8115e264;
extern unsigned int g_8115e270;
extern unsigned int g_8115e274;
extern unsigned int g_8115e278;
extern unsigned short g_813b5330;

int sub_8100c8d1(int a0, int a1, int a2, unsigned int a3, unsigned int a4, int a5, unsigned int a6, char *a7)
{
    unsigned int v27;  // r7
    int v28;  // r9
    unsigned int v37;  // r0
    unsigned int v38;  // r0
    unsigned int v40;  // r2
    unsigned int i;  // r1
    unsigned int v42;  // r1
    unsigned int v43;  // r1
    char *v45;  // r8
    int v46;  // r5
    int v29;  // r5
    char *v47;  // r6
    char *v48;  // r4
    char *iter;  // r3
    char *v50;  // r0
    unsigned int v51;  // r1
    unsigned int v52;  // r9
    char *v53;  // r11
    char *k;  // r3
    unsigned int v55;  // r2
    char *v56;  // r3
    unsigned int v30;  // r6
    unsigned int v57;  // r5
    unsigned int l;  // r4
    unsigned int v59;  // r6
    char *v60;  // r11
    unsigned int v61;  // r2
    char *v63;  // r4
    unsigned int m;  // r3
    unsigned int v65;  // r3
    char *v66;  // r4
    unsigned int v31;  // r10
    char *v67;  // r4
    int v68;  // r0
    unsigned int v69;  // r12
    unsigned int v70;  // r3
    unsigned int v71;  // r3
    unsigned int v72;  // r2
    unsigned int v73;  // r1
    unsigned int v74;  // r3
    char *v32;  // r11
    unsigned int idx;  // r3
    st_8100c8d1_0 *v34;  // r4
    unsigned int v35;  // r3
    unsigned int v36;  // r2
    unsigned int v0;  // [bp-0x128], Other Possible Types: int
    int v1;  // [bp-0x124], Other Possible Types: unsigned int
    char *v2;  // [bp-0x120], Other Possible Types: unsigned int
    char *v3;  // [bp-0x11c]
    unsigned int v4;  // [bp-0x118]
    unsigned int v5;  // [bp-0x108], Other Possible Types: int
    char *v6;  // [bp-0x104], Other Possible Types: int, unsigned int
    char *v7;  // [bp-0x100], Other Possible Types: unsigned int
    unsigned int v8;  // [bp-0x100]
    int v9;  // [bp-0xfc]
    st_8100c8d1_0 *v10;  // [bp-0xfc]
    char *v11;  // [bp-0xf8]
    unsigned int v12;  // [bp-0xf4]
    char *v13;  // [bp-0xf4]
    char *v14;  // [bp-0xf0]
    int v15;  // [bp-0xec]
    unsigned int v16;  // [bp-0xe8]
    int v17;  // [bp-0xe4]
    unsigned int v18;  // [bp-0xe0]
    unsigned int v19;  // [bp-0xdc]
    char *v20;  // [bp-0xd8]
    st_8100c8d1_0 *v21;  // [bp-0xd4]
    int v22;  // [bp-0xd0]
    unsigned int v23;  // [bp-0xcc]
    char v24;  // [bp-0xc8]
    unsigned int index;  // [bp-0x88]
    char *v26;  // [bp-0x8]

    v26 = &a4;
    v27 = a3;
    v28 = a1;
    v29 = a2;
    v30 = a4;
    v31 = a6;
    v32 = a7;
    sub_810090c9();
    if (!v28)
    {
        index = CallReturn;
        sub_81038245(32873, &index);
        if (0x1ffe >= index - 1)
        {
            (&g_813b5330)[4 * index] = v27;
            idx = &(&g_813b5330)[4 * index];
            *(unsigned short *)(idx + 2) = v30;
            *(int *)(idx + 4) = v29;
        }
    }
    v34 = 0x8115dd68;
    v35 = g_8115e25c;
    v36 = g_8115e25c + 1;
    g_8115e25c = v36;
    if (v35 - 230 <= 1268)
    {
        v37 = *(int *)0x813ec690;
        if (*(int *)0x813ec690)
        {
            v37 = 1;
        }
        else if (v32)
        {
            v5 = v36;
            v38 = sub_81019e01(v32, v31);
            v36 = v5;
            v37 = (v38 ? 1 : v38);
        }
        v4 = v37;
        v2 = v31;
        v0 = v29;
        v1 = v28;
        sub_81001559(&g_810b22c4, v36, v27, v30);
    }
    if (*(int *)0x813ec690)
    {
LABEL_8100c933:
        if (37497 >= (unsigned int)v29)
        {
            if ((unsigned int)v29 > 37491)
            {
                switch (v29)
                {
                case 37493: case 37494:
                    v29 = (v29 != 37493 ? 33777 : 33776);
                    v72 = 8;
                    goto LABEL_8100ca31;
                case 37495:
                    v29 = 33777;
                    v72 = 8;
                    goto LABEL_8100ca31;
                case 37496: case 37497:
                    v29 = 33779;
                    break;
                default:
                    v29 = 33776;
                    v72 = 8;
                    goto LABEL_8100ca31;
                }
LABEL_8100caad:
                v72 = UnresolvableCallTarget;
            }
            else
            {
                if (v29 == 33779)
                    goto LABEL_8100caad;
                if (v29 != 36196)
                    goto LABEL_8100cceb;
                v29 = 33776;
                v72 = 8;
            }
        }
        else
        {
LABEL_8100cceb:
            v72 = 8;
        }
LABEL_8100ca31:
        v73 = v30 + 3;
        if ((int)g_8115e260 <= sub_4)
        {
            g_8115e260 = g_8115e260 + 1;
            v2 = v72 * ((int)(((int)(v30 + 3) >= CallReturn ? v73 : v30 + 6)) >> 2) * ((int)(((int)(v27 + 3) >= CallReturn ? v27 + 3 : v27 + 6)) >> 2);
            v3 = v32;
            v0 = v28;
            v1 = v31;
            sub_81001559(&g_810b22fc, v27, v30, v29);
        }
        v74 = Clz(v32) >> 5 | 1;
        g_8115e264 = g_8115e264 + 1;
        if (!v74 && (int)(CallReturn < (int)v30 ? v27 : v30) > CallReturn)
            goto LABEL_8100ca85;
        sub_81001559(&g_810b233c, v73, g_8115e264, v74);
    }
    else if (v32)
    {
        v5 = sub_81019e01(v32, v31);
        if (v5)
            goto LABEL_8100c933;
        v8 = (v29 != (v29 != 36196 ? 37496 : 36196) ? CallReturn : 1);
        if (!(v29 == 37492 ? v8 | 1 : v8))
            goto LABEL_8100cca7;
        v16 = sub_810af210();
        sub_81094ff1(&index, v5, 96);
        if ((int)(v30 * v27) >= 0x40000)
        {
            lr = (int)(v31) >> 12;
            v40 = 1939669891 ^ (v29 | v30 * 0x10000);
            if ((int)v31 < 0x1000)
            {
                if ((int)v31 <= CallReturn)
                    goto LABEL_8100cb9b;
                lr = 1;
            }
            i = CallReturn;
            do
            {
                v42 = i + lr;
                v40 = (v40 ^ v32[i]) * 435;
                i = v42;
            } while ((int)i < (int)v31);
            lr = &v32[v31];
            v43 = CallReturn;
            do
            {
                lr = lr - 1;
                v43 += 1;
                v40 = (v40 ^ *(char *)(lr - 1)) * 435;
                v31 = lr;
            } while ((int)(v43 != 0x100 ? v43 : 0x100) < (int)(v43 != 0x100 ? v31 : v43));
LABEL_8100cb9b:
            v0 = v40;
            sub_810af080(&index, 96, &g_810b2364);
            v6 = sub_810af140(&index, 1, CallReturn);
            if (v6 < CallReturn)
                goto LABEL_8100cbe3;
            v11 = sub_81004355(v31);
            if (!v11 || v31 != sub_810aed90(v6))
            {
                sub_810046f5(v11);
                sub_810aed60(v6);
                goto LABEL_8100cbe3;
            }
            else if (v29 != 37496)
            {
                sub_810aed60(v6);
                v45 = v11;
                v5 = 33776;
            }
            else
            {
                sub_810aed60(v6);
                v45 = v11;
                v5 = 33779;
            }
        }
        else
        {
LABEL_8100cbe3:
            v12 = (v29 == 37496 ? UnresolvableCallTarget : 8);
            v9 = ((int)(((int)(v30 + 3) >= CallReturn ? v30 + 3 : v30 + 6)) >> 2) * ((int)(((int)(v27 + 3) >= CallReturn ? v27 + 3 : v27 + 6)) >> 2);
            if (v31 == (v29 == 37496 ? UnresolvableCallTarget : 8) * v9 && !(v11 = sub_81004355(v31), !v11))
            {
                if (v9 > CallReturn)
                {
                    v14 = v32;
                    v6 = v11;
                    if (v29 != 37496)
                    {
                        v17 = v28;
                        v7 = v27;
                        v15 = v29;
                        v46 = v5;
                        v5 = v30;
                        v47 = v6;
                        v6 = v31;
                        v13 = v32;
                        v10 = 0x8115dd68;
                        v48 = &v24;
                        while (1)
                        {
                            if (!v8)
                            {
                                if (!sub_8104c765())
                                    goto LABEL_8100cd8b;
                            }
                            else
                            {
                                if (!sub_8104bf51())
                                {
LABEL_8100cd8b:
                                    sub_81094ff1(&v24, CallReturn, 64);
                                }
                            }
                            iter = v48;
                            do
                            {
                                iter[3] = 0xff;
                                iter += sub_4;
                            } while (&index != iter);
                            v46 += 1;
                            sub_8100861d(v47, &v24);
                            if (v9 == v46)
                                break;
                            v47 = &v47[v12];
                        }
                        v29 = v15;
                        v30 = v5;
                        v31 = v6;
                        v32 = v13;
                        v34 = v10;
                        v28 = v17;
                        v27 = v7;
                    }
                    else
                    {
                        v23 = v27;
                        v50 = v32;
                        v15 = CallReturn;
                        v17 = v29;
                        v18 = v30;
                        v7 = &v24;
                        v19 = v31;
                        v20 = v32;
                        v21 = 0x8115dd68;
                        v22 = v28;
                        while (1)
                        {
                            if (!sub_81049e61(v50, -0x1, CallReturn, v7))
                                sub_81094ff1(v7, CallReturn, 64);
                            v51 = CallReturn;
                            v52 = 0xff;
                            v53 = v7;
                            k = v7;
                            do
                            {
                                v55 = k[3];
                                k += sub_4;
                                v52 = ((int)v55 <= (int)v52 ? v55 : v52);
                                v51 = ((int)v51 < (int)v55 ? v55 : v51);
                            } while (&index != k);
                            v56 = v6;
                            v31 = ((int)v51 <= (int)v52 ? ((int)v52 >= (int)v51 ? CallReturn : v31) : CallReturn);
                            v57 = v31;
                            *v56 = v51;
                            v56[1] = v52;
                            if ((int)v52 < (int)v51)
                            {
                                l = CallReturn;
                                v31 = CallReturn;
                                v59 = CallReturn;
                                v5 = v51 - v52;
                                do
                                {
                                    v60 = v53 + sub_4;
                                    v61 = (&g_810c2984)[sub_810ac571((v53[3] - v52) * 7 + (v5 >> 1), v5)];
                                    v59 |= v61 << ((char)(l - 32) & 31) & (int)((l - 32 & 0xff) - 32) >> 31 | v61 >> ((char)(32 - l) & 31) & (int)((32 - l & 0xff) - 32) >> 31;
                                    v31 |= v61 << ((char)l & 31) & (int)((l & 0xff) - 32) >> 31;
                                    v53 = v60;
                                    l += 3;
                                } while (l != 48);
                                v57 = v59;
                            }
                            v63 = v6 + 1;
                            m = CallReturn;
                            do
                            {
                                v65 = m + 8;
                                v66 = v63 + 1;
                                v63[1] = (char)(v31 >> ((char)m & 31)) & (char)((int)((m & 0xff) - 32) >> 31) | (char)(v57 << ((char)(32 - m) & 31)) & (char)((int)((32 - m & 0xff) - 32) >> 31) | (char)(v57 >> ((char)(m - 32) & 31)) & (char)((int)((m - 32 & 0xff) - 32) >> 31);
                                v63 = v66;
                                m = v65;
                            } while (m != 48);
                            v67 = v6;
                            sub_8100861d(v67 + 8, v7);
                            v15 += 1;
                            if (v15 == v9)
                                break;
                            v50 = &v14[v12];
                            v14 = v50;
                            v6 = &v67[v12];
                        }
                        v29 = v17;
                        v30 = v18;
                        v31 = v19;
                        v32 = v20;
                        v34 = v21;
                        v28 = v22;
                        v27 = v23;
                    }
                }
                v5 = (v29 != 37496 ? 33776 : 33779);
                if ((char)index)
                {
                    sub_810af130(&g_810b238c, 0x1ff);
                    v68 = sub_810af140(&index, 1538, 0x1ff);
                    if (v68 >= CallReturn)
                    {
                        sub_810aedb0();
                        sub_810aed60(v68);
                    }
                }
                v45 = CallReturn;
            }
            else
            {
                v45 = CallReturn;
                v5 = v29;
                v11 = CallReturn;
            }
        }
        v69 = sub_810af210() - v16;
        v70 = g_8115d558[1] + (v69 + g_8115d558[0] < v69);
        g_8115d558[0] = v69 + g_8115d558[0];
        g_8115d558[1] = v70;
        v34->field_500 = v69;
        if (v69 > 50000)
        {
            v0 = v28;
            v1 = v69 / 1000;
            v2 = (v45 ? &g_810b22b0 : &g_810afe84);
            sub_81001559(&g_810b23a8, v27, v30, v29);
        }
        if (!v11)
        {
            v34->field_508 = v34->field_508 + 1;
LABEL_8100ca85:
            sub_81008469(a0, v28, v29, v27, v30, a5, v31, v32);
        }
        else
        {
            v34->field_504 = v34->field_504 + 1;
            sub_81008469(a0, v28, v5, v27, v30, a5, v31, v11);
            sub_810046f5(v11);
        }
    }
    else
    {
        v71 = v29 - 37492 & 0xfffffffb;
        if ((v71 ? v29 : v71) == (v71 ? 36196 : CallReturn))
        {
            g_8115e270 = g_8115e270 + 1;
        }
        else
        {
LABEL_8100cca7:
            g_8115e274 = g_8115e274 + 1;
        }
        if (sub_4 >= (int)g_8115e278)
        {
            g_8115e278 = g_8115e278 + 1;
            v1 = v31;
            v2 = v32;
            v0 = v28;
            sub_81001559(&g_810b23e4, v27, v30, v29);
            goto LABEL_8100ca85;
        }
    }
    return sub_810ae311(-2129277624, 1);
}
