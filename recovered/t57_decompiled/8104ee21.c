typedef struct st_8104ee21_0 {
    char padding_0[4];
    unsigned int field_4;
    char field_8;
} st_8104ee21_0;

extern int g_810ba618;
extern unsigned short g_810bcff8;

char * sub_8104ee21(char *a0, char *a1, int a2)
{
    char *v4;  // r0
    char *iter;  // r4
    int v14;  // r0
    unsigned int v15;  // r3
    int v16;  // r7
    unsigned int v17;  // r0
    st_8104ee21_0 *v18;  // r2
    unsigned int v19;  // r3
    unsigned short *v20;  // r0
    int v6;  // r7
    int v7;  // r7
    int v8;  // r7
    int v9;  // r8
    unsigned int v10;  // r3
    unsigned int v11;  // r2
    unsigned int v12;  // r3
    char *v13;  // r8
    char *v0;  // [bp-0x3c]
    unsigned int v1;  // [bp-0x38]
    unsigned int v2;  // [bp-0x34]
    unsigned short *v3;  // [bp-0x2c]

    v0 = a1;
    v4 = sub_81097269(&a0[a2], 42);
    if (!v4)
        return sub_81097621(v0, a0);
    do
    {
        if (v4[1] != 61)
        {
            v2 = 1376261;
            v3 = &g_810bcff8;
            while (1)
            {
                iter = v4 - 1;
                v6 = CallReturn;
                if (a0 != iter)
                {
                    v7 = v6;
                    do
                    {
                        v8 = v7;
                        v9 = v6;
                        v10 = *iter;
                        if ((int)v10 <= 63)
                        {
                            if ((int)v10 > 40)
                            {
                                v11 = 1 << ((char)(v10 - 41) & 31) & (int)((v10 - 41 & 0xff) - 32) >> 31;
                                if (!(v11 & 7995400))
                                {
                                    if (!(v11 & UnresolvableJumpTarget))
                                    {
                                        v6 = v9 + 1;
                                        v7 = v8;
                                        continue;
                                    }
                                    else
                                    {
                                        if ((*(iter - 1) & 223) == 69 && !(v6 = v9, v7 = v8, (char)(*(iter - 2) - 48) > 9))
                                            continue;
                                    }
                                }
                            }
                            else
                            {
                                if (v10 != 33)
                                {
                                    v6 = v9;
                                    v7 = v8;
                                    if (v10 != 40 || !(v6 = v9 - 1, v7 = v8, v9 - 1 < CallReturn))
                                        continue;
LABEL_8104eed3:
                                    iter += 1;
                                    break;
                                }
                            }
                            v6 = v9;
                            v7 = v8;
                            if (v6 || v7)
                                continue;
                            goto LABEL_8104eed3;
                        }
                        else if (v10 == 93)
                        {
                            v7 = v8 + 1;
                            v6 = v9;
                        }
                        else if (v10 != 110)
                        {
                            v6 = v9;
                            v7 = v8;
                            if (v10 != 91 || !(v7 = v8 - 1, v6 = v9, v8 - 1 < CallReturn))
                                continue;
                        }
                        else
                        {
                            v6 = v9;
                            v7 = v8;
                            if (sub_81098bc9(iter - 5, &g_810ba618, 6))
                                continue;
                            v12 = iter[1];
                            iter = (v12 == (v12 != 9 ? 32 : 9) ? iter + 1 : iter);
                            goto LABEL_8104eed3;
                        }
                    } while ((iter -= 1, a0 != iter));
                }
                v13 = v4 + 1;
                if (v4[1])
                    return sub_8104ef03(CallReturn, CallReturn);
                v14 = sub_81048ec1(0x100000);
                v15 = *iter;
                v16 = v14;
                *iter = (char)CallReturn;
                v1 = v15;
                sub_81097621();
                *iter = v1;
                v17 = sub_81098a41(v16);
                v18 = v16 + v17;
                *(unsigned int *)(v16 + v17) = 1818719776;
                *(unsigned int *)(v18 + sub_4) = 678196557;
                v18->field_8 = (char)CallReturn;
                v19 = *v13;
                *v13 = (char)CallReturn;
                *v4 = 44;
                v1 = v19;
                v20 = sub_81096861(sub_81098a41(v16, 678196557, v18, v1) + v16, iter);
                *v20 = *v3;
                *v13 = v1;
                sub_81094c19(v0, v16, sub_81096861(sub_81098a41(v16) + v16, v13) - v16 + 1);
                sub_81057571(v16);
                v4 = sub_81097269(&v0[a2], 42, a2);
                if (!v4)
                    return v4;
                while (v4[1] == 61)
                {
                    v4 = sub_81097269(v4 + 1, 42);
                    if (!v4)
                        return v4;
                }
                a0 = v0;
            }
        }
        v4 = sub_81097269(v4 + 1, 42);
    } while (v4);
    return sub_81097621(v0, a0);
}
