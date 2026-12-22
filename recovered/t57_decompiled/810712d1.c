
void* sub_810712d1(void* a0, int a1, unsigned int a2, char *a3)
{
    unsigned int v3;  // r0
    int v4;  // r6
    char *v5;  // r8
    unsigned int v6;  // r5
    int v7;  // r12
    char *v8;  // r3
    int v0;  // [bp-0x30]
    int v1;  // [bp-0x2c]
    int v2;  // [bp+0x0]

    v3 = *(int *)(a0 + sub_4);
    v4 = v2;
    if (a2 + 0x7ffffffe - v3 < (unsigned int)v4)
        sub_81000563("basic_string::_M_replace"); /* do not return */
    v5 = *(int *)a0;
    v6 = v4 - a2 + v3;
    if ((v5 == a0 + 8 ? 15 : (int)a0[8]) >= v6)
    {
        v7 = v3 - (a2 + a1);
        if (v5 <= a3 && &v5[v3] >= a3)
        {
            v0 = v4;
            v1 = v7;
            sub_81000739(a0, &v5[a1]);
        }
        else if ((v7 ? a2 : v7) == (v7 ? v4 : CallReturn))
        {
LABEL_81071331:
            if (v4)
                goto LABEL_81071333;
        }
        else if (v7 != 1)
        {
            sub_81094fed(&v5[a1 + v4], &v5[a1 + a2], v7);
            goto LABEL_81071331;
        }
        else
        {
            v5[v4 + a1] = v5[a2 + a1];
            if (v4)
            {
LABEL_81071333:
                if (v4 != 1)
                    sub_81094c19(&v5[a1], a3, v4);
                else
                    v5[a1] = *a3;
            }
        }
    }
    else
    {
        v0 = v4;
        sub_81070a71(a0, a1);
    }
    v8 = *(int *)a0;
    *(unsigned int *)(a0 + sub_4) = v6;
    v8[v6] = (char)CallReturn;
    return a0;
}
