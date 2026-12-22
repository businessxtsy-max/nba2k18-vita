extern int g_810af980;
extern int g_810af988;
extern int g_810af990;
extern int g_810af998;
extern int g_810af9c8;
extern int g_810b1064;
extern int g_810c27fc;

char * sub_81002411(char *a0, char *a1, int a2)
{
    char *v0;  // r4
    int v1;  // r5
    unsigned int v2;  // r6
    unsigned int v3;  // r0
    unsigned int v4;  // r3
    unsigned int v5;  // r3
    char *v6;  // r0
    char *v7;  // r1
    char *v8;  // r2

    v0 = a0;
    if (a0)
    {
        if (sub_81098bc9() && sub_81098bc9(v0, &g_810af980, sub_4) && sub_81098bc9(v0, &g_810af988, 5) && sub_81098bc9(v0, &g_810af990, 5))
        {
            v1 = 44;
            v2 = CallReturn;
            while (1)
            {
                v3 = sub_81098bc9(v0, (&g_810c27fc)[2 * v2], v1);
                if (v3 || !(v4 = v0[v1], v4 == (v4 ? 47 : CallReturn)))
                {
                    v2 += 1;
                    if (v2 == 8)
                        break;
                    v1 = sub_81098a41((&g_810c27fc)[2 * v2]);
                }
                else
                {
                    sub_810965d1(a1, a2, &g_810af998, *(int *)(&(&g_810c27fc)[2 * v2] + sub_4), &v0[v1]);
                    goto LABEL_81002529;
                }
            }
            sub_810965d1();
            v5 = *a1;
            if (!v5)
                goto LABEL_81002531;
LABEL_810024d3:
            v6 = a1;
            v7 = a1;
            do
            {
                v8 = v7;
                v0 = (v5 != 47 ? CallReturn : a1 < v7 ? 1 : v7 <= a1 ? CallReturn : v0);
                if (!v0 || (v0 = *(v7 - 1), v0 != 47))
                {
                    *v8 = v5;
                    v7 = v8 + 1;
                }
                v5 = v6[1];
                v6 += 1;
            } while (v5);
        }
        else
        {
            if (v0 != a1)
            {
                if (sub_81098fa9(v0, &g_810af9c8))
                    sub_810965d1(a1, a2, &g_810b1064, v0);
                else
                    return v0;
            }
LABEL_81002529:
            v5 = *a1;
            if (v5)
                goto LABEL_810024d3;
LABEL_81002531:
            v7 = a1;
        }
        *v7 = (char)CallReturn;
        return a1;
    }
    if (a1)
        return v0;
    goto LABEL_81002529;
}
