extern unsigned int g_8115cc70;
extern unsigned int g_8115d538[2];
extern unsigned int g_8115e320;
extern unsigned int g_8115e324;
extern unsigned int g_8115e328;

unsigned int sub_8100dbe5(unsigned int a0, unsigned int a1, unsigned int a2, void* a3)
{
    unsigned int *v18;  // r7
    unsigned int v19;  // r5
    unsigned int v28;  // r3
    unsigned int v29;  // r3
    unsigned int node;  // r4
    unsigned int v31;  // r3
    unsigned int v32;  // r2
    unsigned int v33;  // r1
    unsigned int v34;  // r5
    float *v35;  // r3
    float v36;  // s13
    float v37;  // s15
    unsigned int v20;  // r0
    float v38;  // s14
    unsigned int v39;  // r0
    unsigned int v41;  // r4
    unsigned int v42;  // r3
    unsigned int v43;  // r0
    unsigned int v44;  // r3
    unsigned int v45;  // r1
    unsigned int v46;  // r6
    unsigned int v21;  // r3
    void* v22;  // r9
    unsigned int v23;  // r8
    unsigned int v24;  // r0
    unsigned int iter;  // r4
    int v26;  // r6
    unsigned int v27;  // r7
    unsigned int v0;  // [bp-0x208]
    float v1;  // [bp-0x208]
    unsigned int v2;  // [bp-0x204]
    unsigned int v3;  // [bp-0x200]
    float v4;  // [bp-0x200]
    char *v5;  // [bp-0x1fc]
    void* v6;  // [bp-0x1f0]
    char *v7;  // [bp-0x1ec], Other Possible Types: int
    int v8;  // [bp-0x1e8], Other Possible Types: unsigned int
    unsigned int v9;  // [bp-0x1e4]
    unsigned int *v10;  // [bp-0x1e0], Other Possible Types: unsigned int
    unsigned int v11;  // [bp-0x1d0]
    unsigned int v12;  // [bp-0x1cc]
    unsigned int v13;  // [bp-0x1c8]
    unsigned int v14;  // [bp-0x1c4]
    unsigned int v15;  // [bp-0x1c0]
    unsigned int v16;  // [bp-0x1bc]
    char v17;  // [bp-0x1b8]

    v18 = &g_8115cc70;
    v19 = a1;
    v6 = a3;
    v20 = a0;
    if (*(int *)0x8115d510)
    {
        v20 = a0;
        if ((unsigned int)*(int *)0x813cb1b0 < 0x1000)
        {
            v20 = sub_81098fa9(sub_8100d079(*(short *)(2 * *(int *)0x813cb1b0 + 2167427888)), "net.fx");
            if (v20)
            {
                v11 = CallReturn;
                sub_81038245(34965, &v11);
                v21 = v11;
                if (!v21)
                {
                    v22 = v6;
                    if ((int)(v22 ? v19 : v22) > CallReturn)
                        goto LABEL_8100dd99;
                    v23 = 0xffffffff;
                    v9 = CallReturn;
                    v10 = 1;
                    v7 = &v17;
                    goto LABEL_8100de0f;
                }
                v24 = sub_8101fb81(34963, CallReturn, v6 + v19 * (a2 == 5125 ? sub_4 : 2), 1);
                if (v24)
                {
                    if ((int)v19 > CallReturn)
                    {
                        v22 = v24 + v6;
LABEL_8100dd99:
                        iter = CallReturn;
                        v10 = &g_8115cc70;
                        v26 = CallReturn;
                        v23 = 0xffffffff;
                        v27 = CallReturn;
                        v8 = " %u";
                        v7 = &v17;
                        do
                        {
                            if (a2 != 5125)
                            {
                                do
                                {
                                    v28 = *(short *)((char *)v22 + 2 * iter);
                                    v23 = (v28 <= v23 ? v28 : v23);
                                    v27 = (v27 < v28 ? v28 : v27);
                                    if (v26 < 392)
                                        goto LABEL_8100df95;
                                    iter += 1;
                                } while ((int)iter < (int)v19);
                            }
                            while (1)
                            {
                                v29 = *(int *)((char *)v22 + 4 * iter);
                                v23 = (v29 <= v23 ? v29 : v23);
                                v27 = (v27 < v29 ? v29 : v27);
                                if (v26 < 392)
                                    break;
                                iter += 1;
                                if ((int)iter >= (int)v19)
                                    goto LABEL_8100ddeb;
                            }
LABEL_8100df95:
                            iter += 1;
                            v26 += sub_810af080(&v7[v26], 400 - v26, v8);
                        } while ((int)iter < (int)v19);
LABEL_8100ddeb:
                        v9 = v27;
                        v18 = v10;
                        v10 = (v9 < 0x1000 ? 1 : 0x1000 <= v9 ? CallReturn : v9);
                    }
                    else
                    {
                        v9 = CallReturn;
LABEL_8100e075:
                        v23 = 0xffffffff;
                        v10 = 1;
                        v7 = &v17;
                    }
                    v21 = v11;
                    if (v21)
                    {
                        sub_8101fbfd(34963);
                        v21 = v11;
                    }
                }
                else
                {
                    v9 = CallReturn;
                    goto LABEL_8100e075;
                }
LABEL_8100de0f:
                v0 = v21;
                v2 = v23;
                v5 = v7;
                node = CallReturn;
                v3 = v9;
                sub_81001559("[net] draw n %d type 0x%x idx %p ebo %d min %u max %u:%s\n", v19, a2, v6);
                sub_810095b1("ebo", v11);
                v7 = "[net]   a%d size %d stride %d buf %d ptr %p\n";
                v8 = "vbo";
                while (1)
                {
                    v12 = CallReturn;
                    v13 = CallReturn;
                    v14 = CallReturn;
                    v15 = CallReturn;
                    v16 = CallReturn;
                    v20 = sub_81026681(node, 34338, &v12);
                    if (v12)
                    {
                        sub_81026681(node, 34340, &v13);
                        sub_81026681(node, 34975, &v14);
                        sub_81026681(node, 34339, &v15);
                        sub_8102657d(node, 34373, &v16);
                        v2 = v16;
                        v0 = v14;
                        v20 = sub_81001559(v7, node, v15, v13);
                        if (v14)
                        {
                            v20 = sub_810095b1(v8, v14);
                            if (!v14 && !node)
                            {
                                v31 = v16;
                                if (v31 && !(v32 = v13, (int)v32 <= 11 || !v10))
                                    goto LABEL_8100dfcb;
                                goto LABEL_8100df07;
                            }
                        }
                        else if (!node)
                        {
                            v31 = v16;
                            if (!v31 || (v32 = v13, v33 = ((int)v32 <= 11 ? CallReturn : v10), !(11 < (int)v32 ? v33 & 1 : v33)))
                            {
LABEL_8100df07:
                                node = 1;
                                continue;
                            }
                            else
                            {
LABEL_8100dfcb:
                                v34 = CallReturn;
                                while (1)
                                {
                                    v35 = v31 + v34 * v32;
                                    v36 = *v35;
                                    v37 = *(float *)(v35 + sub_4);
                                    v38 = v35[2];
                                    if (v34 <= 2 || v9 < v34 + 3 || v36 > 100.0f || v36 < -100.0f || v37 > 100.0f || v37 < -100.0f || v38 > 100.0f || v38 < -100.0f)
                                    {
                                        v1 = v37;
                                        v4 = v38;
                                        v20 = sub_81001559("[net]     v%u %.2f %.2f %.2f\n", v34, __double_as_longlong((double)v36), __double_as_longlong((double)v36) >> 32);
                                    }
                                    v34 += 1;
                                    if (v34 > v9)
                                        break;
                                    v31 = v16;
                                    v32 = v13;
                                }
                            }
                        }
                    }
                    node += 1;
                    if (node == UnresolvableCallTarget)
                        break;
                }
            }
        }
    }
    if (*(int *)0x813caf18)
    {
        g_8115e320 = g_8115e320 + 1;
        if (g_8115e324)
            return v20;
    }
    v39 = sub_8100d3ed(a0, v19);
    if (v39)
        return v39;
    if (v18[50])
    {
        sub_810090c9();
        if (v18[50])
            sub_810083f5();
        sub_810af2e0(-2129277624, 1);
    }
    v41 = sub_810af210();
    sub_810090c9();
    if ((unsigned int)*(int *)0x813cb1b0 < 0x1000)
    {
        v42 = *(char *)(*(int *)0x813cb1b0 + 2167849776);
        if (v42 != v18[722])
        {
            v18[722] = v42;
            if (!v42)
                goto LABEL_8100dc8b;
            sub_8103d89d();
        }
    }
    else if (v18[722])
    {
        v18[722] = CallReturn;
LABEL_8100dc8b:
        sub_8103d89d();
    }
    v17 = 1;
    if (0x1000 <= (unsigned int)*(int *)0x813cb1b0 || !*(char *)(*(int *)0x813cb1b0 + 2167845680))
    {
        sub_81028fe1(a0, v19, a2, v6);
    }
    else
    {
        sub_81037a7d(2930, &v17);
        sub_81040ec9(CallReturn);
        sub_81028fe1(a0, v19, a2, v6);
        sub_81040ec9(v17);
    }
    v43 = sub_810af210(sub_810af2e0(-2129277624, 1));
    v44 = g_8115d538[0] - v41;
    v46 = g_8115d538[1] - v45 - (v41 > g_8115d538[0]);
    g_8115d538[0] = v44 + v43;
    g_8115d538[1] = v46 + v45 + (v44 + v43 < v44);
    v18[576] = v18[576] + 1;
    g_8115e328 = (int)v19 / 3000 + g_8115e328;
    return v43;
}
