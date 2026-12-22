typedef struct st_8101a9e1_0 {
    char padding_0[16];
    unsigned int field_10;
    unsigned int field_14;
    char padding_18[8];
    double field_20;
    unsigned short field_28;
} st_8101a9e1_0;

extern int g_810f0e5c;

int sub_8101a9e1(void)
{
    int v10;  // r9
    unsigned int v20;  // r0
    unsigned int v21;  // r2
    unsigned int v22;  // r3
    unsigned int v23;  // r0
    int v24;  // r0
    unsigned int v25;  // r2
    st_8101a9e1_0 *v26;  // r1
    int v27;  // r6
    int v28;  // r0
    int v11;  // 4811
    st_8101a9e1_0 *v29;  // r0
    unsigned int v30;  // r2
    unsigned int v31;  // r3
    unsigned int v12;  // r4
    int v13;  // r6
    char *v14;  // r10
    unsigned int v15;  // r2
    unsigned int v16;  // r3
    unsigned int v17;  // r1
    unsigned int v18;  // r1
    unsigned int v0;  // [bp-0x19c]
    unsigned int v1;  // [bp-0x198]
    int v2;  // [bp-0x198]
    int v3;  // [bp-0x194]
    char *v4;  // [bp-0x18c]
    unsigned int v5;  // [bp-0x188]
    unsigned int v6;  // [bp-0x180]
    char v7[2];  // [bp-0x130]
    char v8;  // [bp-0x128]

    g_810f0e5c = CallReturn;
    v10 = sub_810af0e0("ux0:data/nba2k18/override2");
    if (v10 < CallReturn)
        return sub_81001559("[override] no %s folder\n", "ux0:data/nba2k18/override2", v30, v31);
    if (0x1000 <= g_810f0e5c)
        return sub_810aed70(v10);
    v3 = ".IFF";
    while ((int)sub_810af0f0(v10, &v5) > CallReturn)
    {
        v11 = S_ISFIFO(v5);
        if (v11)
            goto LABEL_8101aa33;
        v12 = *&v7[0];
        switch (v12)
        {
        case 46:
LABEL_8101aa33:
            v13 = g_810f0e5c;
            goto LABEL_8101aa37;
        case 0:
            v14 = &v7[0];
            break;
        default:
            v14 = &v7[0];
            v15 = 0xffffffff;
            do
            {
                v16 = v12 & 0xff;
                v17 = 8;
                v15 ^= (v16 - 97 <= 25 ? v16 - 32 & 0xff : v16);
                do
                {
                    v18 = v17;
                    v15 = (int)((v15 & 1) * 0x80000000) >> 31 & 3988292384 ^ v15 >> 1;
                    v17 = v18 - 1;
                } while (v17);
                v12 = v14[1];
                v14 += 1;
            } while (v12);
            v12 = ~v15;
            break;
        }
        v4 = CallReturn;
        if (sub_81098a41(v7) != 12 || sub_810968a9(&v8, v3))
        {
            v13 = g_810f0e5c;
            if (g_810f0e5c <= CallReturn)
                goto LABEL_8101ab5b;
            goto LABEL_8101aab1;
        }
        else
        {
            v20 = sub_8109aafd(v7, &v4, UnresolvableCallTarget);
            v13 = g_810f0e5c;
            v12 = (v4 == &v8 ? v20 : v12);
            if (CallReturn < g_810f0e5c)
            {
LABEL_8101aab1:
                v21 = 2168768592;
                v0 = v13 * 2;
                v22 = (v0 + v13) * UnresolvableCallTarget;
                v23 = CallReturn;
                do
                {
                    v21 += 48;
                    v23 |= 1;
                } while (v21 != v22 - 2126198704);
                if (!v23 && (v1 = v22, v24 = sub_81098a41(v7), 15 >= (unsigned int)v24))
                {
                    g_810f0e5c = v13 + 1;
                    v2 = g_810f0e5c;
                    sub_81094c19(2168768592 + v1, v7, v24 + 1, g_810f0e5c);
                    v25 = v6;
                    v26 = 2168768592 + (v0 + v13) * UnresolvableCallTarget;
                    *(unsigned int *)(v26 + UnresolvableCallTarget) = v12;
                    v26->field_20 = nan;
                    *(unsigned int *)(v26 + UnresolvableJumpTarget) = v25;
                    v26->field_28 = 0xffff;
                    if (v2 > 8)
                    {
                        v27 = v2;
                        goto LABEL_8101ab21;
                    }
                    goto LABEL_8101ab99;
                }
LABEL_8101aa37:
                if (0x1000 <= v13)
                    break;
            }
            else
            {
LABEL_8101ab5b:
                v28 = sub_81098a41(v7);
                if (15 < (unsigned int)v28)
                    continue;
                g_810f0e5c = v13 + 1;
                v29 = sub_81094c19(2168768592 + v13 * 48, v7, v28 + 1, -2126198704);
                v25 = v6;
                *(unsigned int *)(v29 + UnresolvableCallTarget) = v12;
                *(unsigned int *)(v29 + UnresolvableJumpTarget) = v25;
                v29->field_20 = nan;
                v29->field_28 = 0xffff;
LABEL_8101ab99:
                sub_81001559("[override] %s (%u KB, crc %08x)\n", v7, v25 >> 10, v12);
                v27 = g_810f0e5c;
LABEL_8101ab21:
                if (v27 >= 0x1000)
                    break;
            }
        }
    }
    return sub_810aed70(v10);
}
