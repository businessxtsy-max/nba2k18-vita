
void sub_8100e1e9(int a0)
{
    unsigned int v6;  // r4
    unsigned int v7;  // r5
    unsigned int v16;  // r3
    unsigned int v8;  // lr
    int v9;  // r4
    int v10;  // r3
    unsigned int *v11;  // r5
    unsigned int v12;  // r1
    unsigned int v13;  // r3
    unsigned int v15;  // r2
    int v0;  // [bp-0x80], Other Possible Types: unsigned int
    unsigned int v1;  // [bp-0x7c]
    uint96_t v2;  // [bp-0x78], Other Possible Types: char
    unsigned int v3;  // [bp-0xc]
    unsigned int v4;  // [bp-0x8]
    unsigned int v5;  // [bp-0x4]

    if ((unsigned int)(a0 - 1) > 0xffe)
        return;
    v3 = v6;
    v4 = v7;
    v5 = v8;
    v0 = a0;
    sub_810af080(&v2 + 8, 96, "ux0:data/nba2k18/prog_%d.txt", a0, v0);
    v9 = sub_810af140(&v2 + 8, 1538, 0x1ff);
    if (v9 < CallReturn)
        return;
    v10 = v0;
    v11 = &v2;
    *(unsigned int *)&v2 = *(short *)(2 * v10 + 2167427888);
    *(unsigned int *)((char *)&v2 + 4) = *(short *)(2 * v10 + 2167419696);
    sub_810aedb0();
    if (0x1ffe < *(unsigned int *)&v2 - 1 || !(v12 = *(int *)(4 * *(unsigned int *)&v2 + 2167927600), v13 = CallReturn, *(int *)(4 * *(unsigned int *)&v2 + 2167927600)))
    {
        v11 = &v2 + sub_4;
        goto LABEL_8100e283;
    }
    do
    {
        v1 = v13;
        v0 = v12;
        sub_810aedb0(v9, v12, sub_81098a41(v12));
        if (v1)
            break;
LABEL_8100e283:
        v11 += sub_4;
        sub_810aedb0(v9, "\n===== FRAGMENT =====\n", 22);
        if (0x1ffe < *v11 - 1)
            break;
        v12 = *(int *)(4 * *v11 + 2167927600);
        v13 = 1;
    } while (*(int *)(4 * *v11 + 2167927600));
    sub_810aed60(v9);
    sub_81001559("[remote] wrote %s\n", (char *)&v2 + 8, v15, v16);
    return;
}
