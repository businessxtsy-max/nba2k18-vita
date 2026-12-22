
int sub_8104ef03(unsigned int a0, int a1, unsigned int a2, unsigned int a3, unsigned int a4, int a5)
{
    int v0;  // r1
    int v1;  // r7
    int v2;  // r7
    char *v3;  // r8
    char *v4;  // r8
    int v5;  // r7
    unsigned int v6;  // r12
    unsigned int v7;  // r2
    int v8;  // r4
    int v9;  // r6

    while (1)
    {
        if (62 >= (int)a3)
        {
            if ((int)a3 <= 41)
            {
                if (a3 == 40)
                {
                    v0 = a1 + 1;
                    v2 = v1;
                    goto LABEL_8104eefd;
                }
                else if (a3 == 41)
                {
                    v0 = a1 - 1;
                    v2 = v1;
                    if (a1 - 1 < CallReturn)
                        goto LABEL_0x8104ef35;
                    else
                        goto LABEL_8104eefd;
                }
                else
                {
                    v2 = v1;
                    v0 = a1;
                    if (a3 != 9)
                    {
                        a0 |= 1;
                        v2 = v1;
                        v0 = a1;
                        goto LABEL_8104eefd;
                    }
                }
                if (a1 - 1 >= CallReturn)
                    goto LABEL_8104eefd;
            }
            v7 = v6 << ((char)(a3 - 42) & 31) & (int)((a3 - 42 & 0xff) - 32) >> 31;
            if (v7 & lr)
            {
                v2 = v5;
                v0 = a1;
                goto LABEL_8104eefd;
            }
            else if (!(v7 & 10))
            {
                if (a3 == 59)
                    goto LABEL_0x8104ef35;
                else
                    goto LABEL_8104ef2b;
            }
            else if ((*(v4 - 1) & 223) != 69 || (v2 = v5, v0 = a1, (char)(*(v4 - 2) - 48) > 9))
            {
                v2 = v5;
                v0 = a1;
                if (!v0 && !v2)
                {
                    if (a0)
                        goto LABEL_0x8104ef35;
                    v2 = CallReturn;
                    v0 = CallReturn;
                    goto LABEL_8104eefd;
                }
            }
            if (a3 != 59)
                goto LABEL_8104ef2b;
        }
        else
        {
            switch (a3)
            {
            case 91:
                v2 = v5 + 1;
                v0 = a1;
LABEL_8104eefd:
                a3 = v3[1];
                v4 = v3 + 1;
                v5 = v2;
                a1 = v0;
                break;
            default:
                if (a3 == 93)
                {
                    v2 = v5 - 1;
                    v0 = a1;
                    if (v5 - 1 < CallReturn)
                    {
                        v8 = sub_81048ec1(0x100000);
                        sub_81094c19(a5, v8, sub_81096861(v8, v9) - v8 + 1);
                        sub_81057571(v8);
                        sub_81097269(&v4[-1 * v9 + a5], 42);
                    }
                    goto LABEL_8104eefd;
                }
LABEL_8104ef2b:
                a3 = v4[1];
                v4 += 1;
                a0 = 1;
                if (a3)
                    continue;
            }
        }
    }
}
