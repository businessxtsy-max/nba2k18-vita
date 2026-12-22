typedef struct st_810917d9_0 {
    char padding_0[1];
    char field_1;
} st_810917d9_0;

extern int g_810af988;
extern int g_810b1ad4;

int sub_810917d9(char *a0)
{
    char *v4;  // r4
    int v5;  // r5
    char *v14;  // r1
    unsigned int v15;  // r2
    unsigned int v16;  // r4
    st_810917d9_0 *v17;  // r0
    unsigned int v18;  // r1
    unsigned int v19;  // r4
    unsigned int v21;  // r0
    char *v23;  // r2
    unsigned int v6;  // r2
    char *v24;  // r4
    unsigned int v25;  // r0
    unsigned int v26;  // r1
    char *v27;  // r0
    unsigned int v7;  // r0
    char *v8;  // r12
    unsigned int v9;  // r1
    unsigned int v11;  // r2
    int v12;  // r0
    char *v13;  // r1
    char *v0;  // [bp-0xc14], Other Possible Types: unsigned int
    char v1;  // [bp-0xc10]
    char v2;  // [bp-0x810]
    char v3;  // [bp-0x410]

    v4 = a0;
    sub_81094ff1(&v1, CallReturn, 0x400);
    sub_81094ff1(&v2, CallReturn, 0x400);
    if (!v4)
    {
        *(unsigned int *)sub_810906ed() = 22;
        return CallReturn;
    }
    else if (sub_81098a41(v4))
    {
        v5 = sub_810180dd(0x400, 1);
        if (!v5)
        {
            *(unsigned int *)sub_810906ed() = 12;
            return CallReturn;
        }
        lr = *v4;
        v6 = CallReturn;
        v7 = lr;
        v8 = v4;
        if (v7)
        {
            do
            {
                v9 = v7 - 97 & 0xff;
                if ((25 < v9 ? v7 - 48 & 0xff : v9) > (25 < v9 ? 9 : 25) && v7 == 58)
                {
                    v0 = v6 + 1;
                    sub_81091669(&v4[v0], &v1, v0);
                    v11 = v0;
                    v12 = sub_81098a41(&v1) + v11;
                    if ((unsigned int)v12 >= 0x400)
                    {
                        *(unsigned int *)sub_810906ed(v12, ((unsigned int)v12 < 0x400 ? v4 : v13), v11) = 91;
                        sub_81018151(v5);
                        return CallReturn;
                    }
                    goto LABEL_8109191f;
                }
                v7 = v8[1];
                v8 += 1;
                v6 += 1;
            } while (v7);
            if (lr != 47)
                goto LABEL_81091859;
            v0 = 0x819babc8;
            if (!sub_81098a41(-2120504376))
                sub_81097621(v0, &g_810af988);
            sub_81091669(v4, &v1);
            v15 = *v0;
            if (v15)
            {
                v16 = CallReturn;
                v17 = 0x819babc8;
                while (1)
                {
                    v18 = v15 - 97 & 0xff;
                    if ((25 < v18 ? v15 - 48 & 0xff : v18) <= (25 < v18 ? 9 : 25))
                    {
                        v15 = v17->field_1;
                        v17 = &v17->field_1;
                        v16 += 1;
                        if (!v15)
                        {
                            v19 = CallReturn;
                            break;
                        }
                    }
                    else
                    {
                        v19 = (v15 == 58 ? v16 + 1 : v16);
                        if (v15 != 58)
                        {
                            v19 = CallReturn;
                            break;
                        }
                    }
                }
            }
            else
            {
                v19 = CallReturn;
            }
            v12 = sub_81098a41(&v1) + v19;
            if (0x400 > (unsigned int)v12)
            {
LABEL_8109191f:
                sub_81098c4d(&v2);
                sub_81097225(&v2, &v1);
                sub_81097621(v5, &v2);
                return v5;
            }
        }
        else
        {
LABEL_81091859:
            if (!sub_81098a41(-2120504376))
                sub_81097621(-2120504376, &g_810af988);
            sub_81094ff1(&v3, CallReturn, 0x400);
            v21 = sub_81098a41(-2120504376);
            v12 = v21 + sub_81098a41(v4);
            if (0x400 > (unsigned int)v12)
            {
                sub_81097621(&v3, -2120504376);
                sub_81097225(&v3, &g_810b1ad4);
                sub_81097225(&v3, v4);
                v23 = *&v3;
                if (v23)
                {
                    v24 = &v3;
                    v25 = CallReturn;
                    do
                    {
                        v26 = v23 - 97 & 0xff;
                        if ((25 < v26 ? v23 - 48 & 0xff : v26) > (25 < v26 ? 9 : 25))
                        {
                            v27 = (v23 != 58 ? (v23 != 58 ? &v3 : v25) : &v3);
                            v23 = CallReturn;
                            v23 = v27 + 1;
                            v27 = &v3 + v23;
                            goto LABEL_81091905;
                        }
                        v23 = v24[1];
                        v24 += 1;
                        v25 += 1;
                    } while (v23);
                }
                v27 = &v3;
LABEL_81091905:
                sub_81091669(v27, &v1);
                v12 = &v23[sub_81098a41(&v1)];
                if (0x400 > (unsigned int)v12)
                    goto LABEL_8109191f;
            }
        }
        *(unsigned int *)sub_810906ed(v12, v14, v11) = 91;
        sub_81018151(v5);
        return CallReturn;
    }
    else
    {
        *(unsigned int *)sub_810906ed() = 2;
        return CallReturn;
    }
}
