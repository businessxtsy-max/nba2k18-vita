
void* sub_810710d1(void* a0, int a1, int a2, int a3)
{
    unsigned int v2;  // r1
    unsigned int v3;  // r8
    char *v4;  // r3
    unsigned int v5;  // r6
    unsigned int v6;  // r0
    int v7;  // r12
    unsigned int v8;  // r1
    char *v9;  // r3
    int v0;  // [bp-0x20]
    char v1;  // [bp+0x0]

    v2 = *(int *)(a0 + sub_4);
    v3 = v1;
    if (a2 + 0x7ffffffe - v2 < (unsigned int)a3)
        sub_81000563("basic_string::_M_replace_aux"); /* do not return */
    v4 = *(int *)a0;
    v5 = a3 - a2 + v2;
    if ((v4 == a0 + 8 ? 15 : (int)a0[8]) >= v5)
    {
        v6 = a2 + a1;
        v7 = v2 - v6;
        v8 = (a2 == a3 ? CallReturn : v2 == v6 ? CallReturn : 1);
        if ((a2 != a3 ? v8 & 1 : v8))
        {
            v9 = &v4[a1];
            if (v7 != 1)
            {
                sub_81094fed(&v9[a3], &v9[a2], v7, v9);
                v4 = *(int *)a0;
            }
            else
            {
                v9[a3] = v9[a2];
                v4 = *(int *)a0;
            }
        }
    }
    else
    {
        v0 = a3;
        sub_81070a71(a0, a1);
        v4 = *(int *)a0;
    }
    if (a3)
    {
        if (a3 != 1)
        {
            sub_81094ff1(&v4[a1], v3, a3);
            v4 = *(int *)a0;
        }
        else
        {
            v4[a1] = v3;
            v4 = *(int *)a0;
        }
    }
    *(unsigned int *)(a0 + sub_4) = v5;
    v4[v5] = (char)CallReturn;
    return a0;
}
