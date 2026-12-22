typedef struct st_81093329_0 {
    char padding_0[224];
    int field_e0;
    int field_e4;
    unsigned int field_e8;
    char padding_ec[60];
    char field_128;
} st_81093329_0;

extern int g_810c1a44;
extern int g_810c1a48;
extern int g_810c1a58;
extern int g_810c1a60;
extern int g_810c1a64;
extern int g_810c1a6c;
extern int g_810c1a78;
extern int g_810c1a84;
extern int g_810c1a90;
extern int g_810c1a98;
extern int g_810c1aa0;
extern int g_810c1aa8;
extern int g_810c1ab0;
extern int g_810c1ac8;
extern int g_810c1acc;
extern int g_810c1ad4;
extern int g_810c1adc;
extern int g_810c1ae4;
extern int g_810c1af0;
extern int g_810c1af4;
extern int g_810c1afc;
extern int g_810c1b04;
extern int g_810c1b0c;

st_81093329_0 * sub_81093329(st_81093329_0 *a0, unsigned int a1, char *a2)
{
    unsigned int v13;  // r3
    int v22;  // r10
    unsigned int v23;  // r11
    unsigned int v24;  // r9
    unsigned int v25;  // r10
    int v26;  // r3
    int v27;  // r2
    unsigned int v29;  // r0
    int v30;  // r0
    unsigned int v14;  // r2
    unsigned int v33;  // r3
    unsigned int v15;  // r3
    char *v16;  // r2
    char *v17;  // r2
    int v18;  // r1
    unsigned int v19;  // r3
    int v20;  // r1
    char *v21;  // r0
    char *v0;  // [bp-0x5c], Other Possible Types: unsigned int
    int v1;  // [bp-0x58]
    int v2;  // [bp-0x54]
    char v3;  // [bp-0x4c]
    char v4;  // [bp-0x48]
    char v5;  // [bp-0x47]
    char v6;  // [bp-0x46]
    uint40_t v8;  // [bp-0x44]
    char v9;  // [bp-0x40]
    char v10;  // [bp-0x3f]

    if (!sub_81097349(a2, &a0->padding_0[32 * a1]))
        return &a0->padding_0[32 * a1];
    if (!sub_81097349(a2, &g_810c1a58))
        sub_81097621(a2, &g_810c1a60);
    if (!sub_81097349(a2, &g_810c1a60))
    {
        sub_81097621(&v4, &g_810c1a64);
LABEL_810933cf:
        v24 = CallReturn;
        v23 = CallReturn;
        v25 = CallReturn;
LABEL_810933db:
        switch (v4)
        {
        case 65: case 97:
            if (sub_810968a9(&v4, &g_810c1a64))
                return CallReturn;
            sub_81097621(&v4, &g_810c1a64);
            goto LABEL_81093579;
        case 66: case 68: case 70: case 72: case 76: case 77: case 78: case 79: case 81: case 82: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 98: case 100: case 102: case 104: case 108: case 109: case 110: case 111: case 113: case 114:
            return CallReturn;
        case 67: case 99:
            if ((v5 & 223) != 80)
                return CallReturn;
            sub_81098c4d(&v4, &g_810c1ac8, 2);
            v29 = sub_8109a625(&v6, &v3, 10);
            if (*(char *)v3)
                return CallReturn;
            if (v29 == 932)
            {
LABEL_810935b1:
                v26 = sub_8109480d;
                v27 = sub_810a44ad;
                v0 = 2;
LABEL_81093511:
                switch (a1)
                {
                case 2:
                    v1 = v27;
                    v2 = v26;
                    sub_81097621(&(&a0->field_128)[2], &v4);
                    a0->field_e0 = v1;
                    a0->field_e4 = v2;
                    a0->field_128 = v0;
                    sub_810906cd(a0, &v4, v1, v2);
                    if (!v24)
                    {
                        v33 = (v0 == 1 ? CallReturn : v23 ^ 1);
                        if ((v0 != 1 ? v33 & 1 : v33))
                            v24 = 1;
                    }
                    if (!v25)
                    {
                        a0->field_e8 = v24;
                        break;
                    }
                    else
                    {
                        a0->field_e8 = 0xffffffff;
                        break;
                    }
                case 6:
                    sub_81097621(&a0[1].padding_0[30], &v4);
                    break;
                default:
                    goto LABEL_81093525;
                }
LABEL_81093525:
                return sub_81097621(&a0->padding_0[32 * a1], a2);
            }
            else if ((int)v29 <= 932)
            {
                if (874 < (int)v29)
                {
                    return CallReturn;
                }
                else if ((int)v29 > 849)
                {
                    if (!(16847269 >> ((char)(v29 - 850) & 31) & 1 & (int)((v29 - 850 & 0xff) - 32) >> 31 & 1))
                        return CallReturn;
                }
                else
                {
                    if (v29 != 737)
                    {
                        if ((int)v29 <= 737)
                        {
                            if (v29 != 437 && v29 != 720)
                                return CallReturn;
                        }
                        else
                        {
                            if (v29 != 775)
                                return CallReturn;
                        }
                    }
                }
            }
            else
            {
                if (v29 != 1125 && v29 - 1250 > 8)
                    return CallReturn;
            }
            goto LABEL_81093579;
        case 69: case 101:
            if (sub_81098b1d(&v4, &g_810c1aa8, 3))
                return CallReturn;
            if (!1)
                goto LABEL_0x81093777;
            sub_810968a9();
        case 71: case 103:
            if (sub_81098b1d(&v4, &g_810c1ae4, 8))
                return CallReturn;
            if (sub_810968a9((*(char *)((void*)&v8 + 4) == 45 ? &v10 : &v8 + sub_4), &g_810c1af0))
                return CallReturn;
            sub_81097621(&v4, &g_810c1af4);
LABEL_81093579:
            v26 = sub_810945a1;
            v27 = sub_810a43e9;
            v0 = 1;
            goto LABEL_81093511;
        case 73: case 105:
            if (sub_81098b1d(&v4, &g_810c1ab0, 3))
                return CallReturn;
            v0 = &v8;
            if (!sub_81098b1d())
            {
                v30 = sub_8109a625((v9 == 45 ? v0 + 5 : v0 + sub_4), &v3, 10, v0);
                return CallReturn;
            }
            return CallReturn;
        case 74: case 106:
            if (sub_810968a9(&v4, &g_810c1a44))
                return CallReturn;
            sub_81097621(&v4, &g_810c1a44);
            v26 = sub_81094969;
            v27 = sub_810a4581;
            v0 = 8;
            goto LABEL_81093511;
        case 75: case 107:
            if (sub_81098b1d(&v4, &g_810c1acc, sub_4))
                return CallReturn;
            if ((*(char *)((void*)&v8 + 1) & 223) != 82)
            {
                if ((*(char *)&v8 & 223) != 0x55)
                    return CallReturn;
                sub_81097621(&v4, &g_810c1adc);
                goto LABEL_81093579;
            }
            else
            {
                sub_81097621(&v4, &g_810c1ad4);
                goto LABEL_81093579;
            }
        case 80: case 112:
            if (sub_810968a9(&v4, &g_810c1afc))
                return CallReturn;
            sub_81097621(&v4, &g_810c1b04);
            goto LABEL_81093579;
        case 83: case 115:
            if (sub_810968a9(&v4, &g_810c1a48))
                return CallReturn;
            sub_81097621(&v4, &g_810c1a48);
            goto LABEL_810935b1;
        case 84: case 116:
            if (sub_81098b1d(&v4, &g_810c1b0c, 3))
                return CallReturn;
            if (!1)
                goto LABEL_0x81093565;
            sub_81097349();
        case 85: case 117:
            if (sub_810968a9(&v4, &g_810c1a98) && sub_810968a9(&v4, &g_810c1aa0))
                return CallReturn;
            sub_81097621(&v4, &g_810c1a98);
            v26 = sub_810945c5;
            v27 = sub_810a4405;
            v0 = 6;
            goto LABEL_81093511;
        default:
            return CallReturn;
        }
    }
    v13 = *a2;
    if (v13 != 67)
    {
        if (25 < (char)v13 - 97)
            return CallReturn;
        if (25 < a2[1] - 97)
            return CallReturn;
        v14 = a2[2] - 97;
        v15 = a2[3];
        v16 = (v14 <= 25 ? a2 + 3 : 25 < v14 ? a2 + 2 : v14);
        if (v15 == 95)
        {
            if (25 < v16[1] - 65)
                return CallReturn;
            if (25 < v16[2] - 65)
                return CallReturn;
            v15 = v16[3];
            v16 += 3;
        }
        if (v15 == 46)
        {
            v18 = v16 + 1;
LABEL_8109348f:
            sub_81097621(&v4);
            v21 = sub_81097269(&v4, 64);
            if (v21)
                *v21 = (char)CallReturn;
            v17 = v18 + sub_81098a41(&v4);
        }
        else if (!(v15 & 0xffffffbf))
        {
            v0 = v16;
            sub_81097621(&v4, &g_810c1a6c);
            v17 = v0;
        }
        else
        {
            return CallReturn;
        }
        if (*v17 != 64)
            goto LABEL_810933cf;
        v22 = v17 + 1;
        v23 = sub_81097349(v17 + 1, &g_810c1a78);
        if (!v23)
        {
            v24 = CallReturn;
            v25 = 1;
            goto LABEL_810933db;
        }
        else
        {
            v24 = sub_81097349(v22, &g_810c1a84);
            if (!v24)
            {
                v25 = CallReturn;
                v23 = 1;
                goto LABEL_810933db;
            }
            else
            {
                v23 = CallReturn;
                v25 = CallReturn;
                v24 = Clz(sub_81097349(v22, &g_810c1a90)) >> 5;
                goto LABEL_810933db;
            }
        }
    }
    else
    {
        v19 = a2[1] - 45;
        v18 = (v19 <= 1 ? a2 + 2 : v20);
        if (v19 > 1)
            return CallReturn;
        goto LABEL_8109348f;
    }
}
