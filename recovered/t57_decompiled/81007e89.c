extern int g_810b13c8;
extern unsigned int g_8115bac4;
extern unsigned int g_8115cd0c;
extern unsigned int g_8115cd10;

void sub_81007e89(unsigned int idx)
{
    unsigned int v8;  // r6
    unsigned int v18;  // r2
    int v20;  // r0
    unsigned int v21;  // r0
    unsigned int v22;  // r1
    unsigned int v24;  // r3
    int v25;  // r0
    unsigned int v26;  // r5
    unsigned int v27;  // r0
    unsigned int v10;  // r7
    unsigned int v28;  // r0
    int v29;  // r0
    unsigned int v30;  // r0
    unsigned int v31;  // r1
    unsigned int v33;  // r3
    unsigned int v11;  // r2
    unsigned int v12;  // r3
    int v13;  // r0
    unsigned int v15;  // r0
    char *v16;  // r12
    unsigned int i;  // r1
    char *v0;  // [bp-0x398], Other Possible Types: unsigned int
    int v1;  // [bp-0x390], Other Possible Types: unsigned int
    int v2;  // [bp-0x390]
    int v3;  // [bp-0x38c], Other Possible Types: unsigned int
    unsigned int v4;  // [bp-0x384]
    char v5;  // [bp-0x380]
    char v6;  // [bp-0x320]
    char v7;  // [bp-0x220]

    if (sub_2000 > idx)
    {
        v8 = *(int *)(4 * idx + 2167894832);
        v10 = sub_81007df1(idx);
        if (!v10)
        {
            *(char *)(2167960368 + idx) = 1;
            g_8115cd0c = g_8115cd0c + 1;
            return;
        }
        v11 = sub_810af230();
        v12 = (v8 == 35633 ? "vertex" : "fragment");
        if (*(int *)(4 * idx + 2167927600))
        {
            v1 = v12;
            v3 = v11;
            v0 = sub_81098a41(*(int *)(4 * idx + 2167927600), "vertex", v3, v1);
            sub_81001559("compiling shader %u on thread 0x%x (%s, %u bytes)\n", idx, v3, v1);
        }
        else
        {
            v0 = CallReturn;
            sub_81001559("compiling shader %u on thread 0x%x (%s, %u bytes)\n", idx, v11, v12);
        }
        if (*(int *)(4 * idx + 2167927600))
        {
            sub_810af130("ux0:data/nba2k18/shaders", 0x1ff);
            sub_810af080(&v7, 128, "ux0:data/nba2k18/shaders/s%u.glsl", idx);
            v13 = sub_810af140(&v7, 1538, 0x1ff);
            if (v13 >= CallReturn)
            {
                v1 = *(int *)(4 * idx + 2167927600);
                v3 = v13;
                v2 = v3;
                sub_810aedb0(v3, v1, sub_81098a41(v1, v1), v3);
                sub_810aed60(v2);
            }
        }
        v15 = sub_810af210();
        g_8115bac4 = 1;
        sub_81094ff1(&v5, CallReturn, 96, 1);
        v16 = *(int *)(4 * idx + 2167927600);
        if (v16)
        {
            i = *v16;
            v18 = 1939669891 ^ v8;
            if (i)
            {
                do
                {
                    v16 += 1;
                    v18 = (v18 ^ i & 0xff) * 435;
                    i = v16[1];
                } while (i);
            }
            v0 = v18;
            sub_810af080(&v5, 96, "ux0:data/nba2k18/gxp/%08x%08x.gxp");
        }
        v20 = sub_81023bc9(v10);
        g_8115bac4 = CallReturn;
        v21 = sub_810af210(v20);
        sub_81001559("compiled shader %u (%u ms)\n", idx, sub_810ace95(v21 - v15, v22 - v22 - (v15 > v21), 1000, CallReturn), v24);
        v4 = CallReturn;
        sub_81023981(v10, 35713, &v4);
        *(char *)(idx + 2167960368) = (char)(v4 ? CallReturn : 1);
        if (!v4)
        {
            v1 = v4;
            g_8115cd0c = g_8115cd0c + 1;
            sub_81094ff1(&v7);
            sub_81023a65(v10, 0x200, v1, &v7);
            v0 = &v7;
            sub_81001559("SHADER %u FAILED to compile (%d ok / %d failed so far): %s\n", idx, g_8115cd10, g_8115cd0c);
            if (!*(int *)(4 * idx + 2167927600))
                return;
            sub_810af130("ux0:data/nba2k18/shaders", 0x1ff);
            sub_810965d1(&v6, 0x100, "ux0:data/nba2k18/shaders/failed_%u.glsl", idx);
            v25 = sub_81090e91(&v6, &g_810b13c8);
            if (v25)
            {
                v1 = v25;
                sub_81090fad(*(int *)(4 * idx + 2167927600));
                sub_81090781(v1);
                return;
            }
            return;
        }
    }
    else
    {
        v26 = sub_81007df1(idx);
        if (!v26)
        {
            g_8115cd0c = g_8115cd0c + 1;
            return;
        }
        v27 = sub_810af230();
        v0 = CallReturn;
        v28 = sub_810af210(sub_81001559("compiling shader %u on thread 0x%x (%s, %u bytes)\n", idx, v27, "fragment"));
        g_8115bac4 = 1;
        v1 = &g_8115bac4;
        sub_81094ff1(&v5, CallReturn, 96, &g_8115bac4);
        v29 = sub_81023bc9(v26);
        *(void* *)v1 = CallReturn;
        v30 = sub_810af210(v29);
        sub_81001559("compiled shader %u (%u ms)\n", idx, sub_810ace95(v30 - v28, v31 - v31 - (v28 > v30), 1000, CallReturn), v33);
        v4 = CallReturn;
        sub_81023981(v26, 35713, &v4);
        if (!v4)
        {
            v1 = CallReturn;
            g_8115cd0c = g_8115cd0c + 1;
            sub_81094ff1(&v7);
            sub_81023a65(v26, 0x200, v1, &v7);
            v0 = &v7;
            sub_81001559("SHADER %u FAILED to compile (%d ok / %d failed so far): %s\n", idx, g_8115cd10, g_8115cd0c);
            return;
        }
    }
    g_8115cd10 = g_8115cd10 + 1;
    return;
}
