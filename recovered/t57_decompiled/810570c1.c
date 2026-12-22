extern char g_810f1545;
extern unsigned long long g_819ba4c0;
extern unsigned long long g_819ba4c8;
extern unsigned int g_819ba4d0;
extern int g_819ba4d8;
extern int g_819ba4dc;
extern int g_819ba4e0;
extern int g_819ba4e4;
extern unsigned int g_819ba4e8;
extern int g_819ba4f0;
extern int g_819ba4f4;
extern int g_819ba4f8;
extern int g_819ba4fc;
extern unsigned int g_819ba500;
extern unsigned int g_819ba508;
extern unsigned int g_819ba50c;
extern unsigned int g_819ba510;
extern unsigned int g_819ba514;

void sub_810570c1(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v9;  // r12
    __m128i v10;  // d6
    int v11;  // r2
    int v12;  // r0
    unsigned short v13;  // r1
    int v15;  // r0
    unsigned long long v0;  // [bp-0x48]
    unsigned long long v1;  // [bp-0x40]
    int v2;  // [bp-0x38]
    int v3;  // [bp-0x34]
    int v4;  // [bp-0x30]
    int v5;  // [bp-0x2c]
    unsigned int v6;  // [bp-0x28]
    unsigned int v7;  // [bp-0x24]
    unsigned int v8;  // [bp-0x20]

    g_810f1545 = 1;
    v9 = *0x819ba4b8;
    if (!*0x819ba4b8)
        a0 = 0xc800000;
    v1 = CONCAT(a3, a2);
    v0 = CONCAT(a0, a1);
    v2 = CallReturn;
    v3 = CallReturn;
    v10 = _mm_and_si128(_mm_add_epi32(CONCAT(v1, v0), _mm_set_epi32(0, 0xfffff, 0, 0x3ffff)), _mm_set_epi64x(0xfff00000, 0xfffc0000));
    v4 = CallReturn;
    v5 = CallReturn;
    g_819ba4c0 = _mm_cvtsi128_si64(v10);
    g_819ba4c8 = _mm_extract_epi64(v10, 1);
    if (!_mm_cvtsi128_si32(v10))
    {
        v11 = GetElemV(_mm_cvtsi128_si64(v10), 1);
    }
    else
    {
        v12 = sub_810aee20("cdram_mempool", 155222112);
        v9 = *0x819ba4b8;
        v11 = *(int *)((char *)&g_819ba4c0 + 4);
        v2 = v12;
    }
    if (v9)
    {
        if (!v11)
        {
            if (g_819ba4c8)
                goto LABEL_81057309;
            goto LABEL_81057149;
        }
        v3 = sub_810aee20("ram_mempool", 203477088);
        if (!g_819ba4c8)
        {
LABEL_81057149:
            v13 = 53344;
            if (*(int *)((char *)&g_819ba4c8 + 4))
                goto LABEL_810571b5;
            goto LABEL_81057153;
        }
        else
        {
LABEL_81057309:
            v13 = 53344;
            v4 = sub_810aee20("phycont_mempool", 209768544);
            if (*(int *)((char *)&g_819ba4c8 + 4))
                goto LABEL_810571b5;
            goto LABEL_81057153;
        }
    }
    else
    {
        if (!v11)
        {
            if (g_819ba4c8)
                goto LABEL_810572c7;
            goto LABEL_810571ab;
        }
        v3 = sub_810aee20("ram_mempool", 203456608);
        if (!g_819ba4c8)
        {
LABEL_810571ab:
            if (*(int *)((char *)&g_819ba4c8 + 4))
                goto LABEL_810571b1;
LABEL_81057153:
            if (g_819ba4c0)
                goto LABEL_810571d3;
LABEL_81057159:
            if (*(int *)((char *)&g_819ba4c0 + 4))
                goto LABEL_81057201;
            goto LABEL_8105715f;
        }
        else
        {
LABEL_810572c7:
            v4 = sub_810aee20("phycont_mempool", 226525280);
            if (!*(int *)((char *)&g_819ba4c8 + 4))
                goto LABEL_81057153;
LABEL_810571b1:
            v13 = 32864;
LABEL_810571b5:
            v5 = sub_810aee20("cdlg_mempool", v13 | 0xca00000);
            g_810f1545 = (char)CallReturn;
            if (!g_819ba4c0)
                goto LABEL_81057159;
LABEL_810571d3:
            g_819ba4d8 = CallReturn;
            sub_810aee60(v2, &g_819ba4d8);
            if (!g_819ba4d8)
                goto LABEL_81057159;
            g_819ba4f0 = g_819ba4d8 + (int)g_819ba4c0;
            sub_810ae7b0(g_819ba4d8, g_819ba4c0, 3, g_819ba4f0);
            g_819ba508 = sub_810af000(g_819ba4d8, g_819ba4c0);
            if (!*(int *)((char *)&g_819ba4c0 + 4))
            {
LABEL_8105715f:
                if (g_819ba4c8)
                    goto LABEL_8105722f;
                goto LABEL_81057165;
            }
            else
            {
LABEL_81057201:
                g_819ba4dc = CallReturn;
                sub_810aee60(v3, &g_819ba4dc);
                if (!g_819ba4dc)
                    goto LABEL_8105715f;
                g_819ba4f4 = g_819ba4dc + *(int *)((char *)&g_819ba4c0 + 4);
                sub_810ae7b0(g_819ba4dc, *(int *)((char *)&g_819ba4c0 + 4), 3, g_819ba4f4);
                g_819ba50c = sub_810af000(g_819ba4dc, *(int *)((char *)&g_819ba4c0 + 4));
                if (!g_819ba4c8)
                {
LABEL_81057165:
                    if (*(int *)((char *)&g_819ba4c8 + 4))
                        goto LABEL_8105725d;
                }
                else
                {
LABEL_8105722f:
                    g_819ba4e0 = CallReturn;
                    sub_810aee60(v4, &g_819ba4e0);
                    if (!g_819ba4e0)
                        goto LABEL_81057165;
                    g_819ba4f8 = g_819ba4e0 + (int)g_819ba4c8;
                    sub_810ae7b0(g_819ba4e0, g_819ba4c8, 3, g_819ba4f8);
                    g_819ba510 = sub_810af000(g_819ba4e0, g_819ba4c8);
                    if (*(int *)((char *)&g_819ba4c8 + 4))
                    {
LABEL_8105725d:
                        g_819ba4e4 = CallReturn;
                        sub_810aee60(v5, &g_819ba4e4);
                        if (g_819ba4e4)
                        {
                            g_819ba4fc = g_819ba4e4 + *(int *)((char *)&g_819ba4c8 + 4);
                            sub_810ae7b0(g_819ba4e4, *(int *)((char *)&g_819ba4c8 + 4), 3, g_819ba4fc);
                            g_819ba514 = sub_810af000(g_819ba4e4, *(int *)((char *)&g_819ba4c8 + 4));
                        }
                    }
                }
            }
        }
    }
    v15 = sub_81018025(1);
    sub_81018151(v15);
    v6 = UnresolvableCallTarget;
    sub_810aee70(v15, &v6);
    sub_810ae7b0(v7, v8, 3);
    g_819ba4d0 = v8;
    g_819ba4e8 = v7;
    g_819ba500 = v8 + v7;
    return;
}
