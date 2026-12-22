typedef struct st_810194c1_1 {
    char padding_0[12];
    unsigned int field_c;
} st_810194c1_1;

typedef struct st_810194c1_2 {
    char padding_0[184];
    unsigned int field_b8;
} st_810194c1_2;

typedef struct st_810194c1_0 {
    unsigned int field_0;
} st_810194c1_0;

extern unsigned int g_813ec6b8;
extern unsigned int g_813ec6c0;
extern unsigned int g_813ec6c4;
extern unsigned int g_813ec6c8;
extern unsigned int g_813ec6cc;
extern unsigned int g_813ec6d0;

st_810194c1_1 * sub_810194c1(st_810194c1_2 *a0, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int a6, unsigned int a7, unsigned int a8, float a9, unsigned int a10, unsigned int a11)
{
    unsigned int v10;  // r7
    unsigned int v19;  // 4342
    unsigned int v21;  // r2
    unsigned int v22;  // r3
    unsigned long long v23;  // r1
    unsigned int v24;  // lr
    int v25;  // r0
    unsigned int v26;  // r3
    unsigned int v27;  // r7
    unsigned int v28;  // r2
    st_810194c1_1 *v11;  // r6
    unsigned int v29;  // r3
    unsigned int v30;  // r3
    unsigned int v31;  // r8
    unsigned int v12;  // r0
    unsigned int v13;  // r3
    int v14;  // r0
    unsigned int v15;  // r1
    unsigned int v16;  // r1
    int v17;  // r2
    unsigned int v18;  // r3
    float v0;  // [bp-0xd8]
    char *v1;  // [bp-0xd8]
    int v2;  // [bp-0xb4], Other Possible Types: unsigned int
    char v3[4];  // [bp-0xb0]
    unsigned int v4;  // [bp-0xac]
    st_810194c1_2 *v5;  // [bp-0xa8]
    unsigned int v6;  // [bp-0xa4]
    unsigned int v7;  // [bp-0xa0]
    char v8;  // [bp-0x98]

    v2 = a2;
    g_813ec6b8 = g_813ec6b8 + 1;
    v10 = sub_810af210();
    v11 = (*(int *)0x813ec6bc)(a0, a1, v2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
    v12 = sub_810af210(v11);
    v13 = g_813ec6c0;
    v14 = v12 - v10;
    v16 = v15 - v15 - (v10 > v12);
    v17 = g_813ec6c8;
    g_813ec6c0 = v13 + v14;
    g_813ec6c4 = v16 + g_813ec6c4 + (v13 + v14 < v13);
    v18 = g_813ec6b8;
    v19 = _ccall(52, g_813ec6cc, v16, (unsigned int)v14 <= (unsigned int)v17);
    g_813ec6c8 = v14;
    g_813ec6cc = v16;
    if (g_813ec6b8 == 1)
    {
        v7 = 128;
        sub_810af240(sub_810af230(v14, v16, v17, 128), &v7);
        sub_81001559("[cloth] simulation runs on thread '%s'\n", &v8, v21, v22);
        v18 = g_813ec6b8;
    }
    if (__ROR__(2519714147 * v18, 2) <= 14316557)
    {
        v0 = a9;
        v23 = g_813ec6c0 - ((g_813ec6c0 & 0xfffff) + ((g_813ec6c0 >> UnresolvableJumpTarget | g_813ec6c4 * 0x1000) & 0xfffff) + (g_813ec6c4 >> 8 & 0xfffff) + (g_813ec6c4 >> 28)) % 75;
        sub_81001559("[cloth] last 300 cloth updates: avg %u us, worst %u us (mesh %08x, step %.4f s)\n", (unsigned int)(v23 * 2519714147) >> 2 | ((unsigned int)(v23 * 2519714147 >> 32) + 2519714147 * v24) * 0x40000000, g_813ec6c8, a0);
        v18 = g_813ec6b8;
        *(double *)&g_813ec6c0 = 0.0;
        *(double *)&g_813ec6c8 = 0.0;
    }
    if (v18 <= 900)
        return v11;
    v25 = g_813ec6d0;
    if (7 < v25)
        return v11;
    v26 = (!(v11 ? a0 : v11) ? CallReturn : 1);
    if (!(v11 ? a0 : v11))
        return v11;
    v27 = v11->field_c;
    if (v25 > CallReturn)
    {
        v28 = 2168375000;
        v29 = CallReturn;
        do
        {
            v28 += sub_4;
            v29 |= 1;
        } while (v28 != v25 * sub_4 - 2126592296);
        v26 = (v29 ^ 1) & 1;
    }
    v30 = (!v27 ? CallReturn : v26);
    if (!(v27 ? v30 & 1 : v30))
        return v11;
    v31 = a0->field_b8 >> 12 & 0x3fff;
    if (v31 - 1 > 3998)
        return v11;
    g_813ec6d0 = v25 + 1;
    *(st_810194c1_2 **)(2168371552 + v25 * sub_4 + 3448) = a0;
    sub_810965d1(&v7, 96, "ux0:data/nba2k18/cloth_%08x.bin", a0);
    v2 = sub_810af140(&v7, 1538, 0x1ff);
    if (v2 >= CallReturn)
    {
        strncpy(v3, "TOLC", sub_4);
        v4 = v31;
        v5 = a0;
        v6 = v27;
        sub_810aedb0();
        sub_810aedb0(v2, a0, 0x4000);
        sub_810aedb0(v2, v11, 64);
        sub_810aedb0(v2, v27, v31 * 48);
        sub_810aed60(v2);
    }
    v1 = &v7;
    sub_81001559("[cloth] dumped mesh %08x: %u verts, vb %08x -> %s\n", a0, v31, v27);
    return v11;
}
