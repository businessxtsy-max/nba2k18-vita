
void* * sub_8107ccd5(void* *a0, int a1, void* a2, int a3)
{
    void* v1;  // r0
    int v2;  // r3
    unsigned int v3;  // r8
    void* v4;  // r3
    char *v5;  // r1
    char *v6;  // r0
    char *v7;  // r7
    unsigned int v8;  // r2
    unsigned int v9;  // r3
    unsigned int v0;  // [bp-0x1c]

    v1 = *a0;
    v2 = *(int *)((char *)v1 - 12);
    if ((unsigned int)v2 < (unsigned int)a1)
    {
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::insert", a1); /* do not return */
    }
    else if ((unsigned int)(0x3ffffffc - v2) >= (unsigned int)a3)
    {
        if (a2 < v1 || a2 > v2 + v1)
            return sub_8107cb61(a0, a1, CallReturn, a2, a3);
        /* unsupported instruction */;
        if (CallReturn >= *(int *)(v1 - sub_4))
        {
            v1 = *a0;
            v3 = a2 - v1;
            sub_8107c61d(a0, a1, CallReturn, a3);
            v4 = *a0;
            v5 = v4 + v3;
            v6 = &v5[a3];
            v7 = v4 + a1;
            if (v6 > v7)
            {
                if (v5 < v7)
                {
                    v8 = a1 - v3;
                    if (v8 != 1)
                    {
                        v0 = v8;
                        sub_81094c19(v7);
                        v8 = v0;
                    }
                    else
                    {
                        *((char *)v4 + a1) = *((char *)v4 + v3);
                    }
                    v9 = a3 - a1 + v3;
                    if (v9 == 1)
                    {
                        v7[v8] = v7[a3];
                        return a0;
                    }
                    if (v9)
                    {
                        sub_81094c19();
                        return a0;
                    }
                }
                else if (a3 == 1)
                {
                    *((char *)v4 + a1) = v5[1];
                    return a0;
                }
                else if (a3)
                {
                    sub_81094c19(v7, v6, a3);
                }
            }
            else
            {
                if (a3 == 1)
                {
                    *((char *)v4 + a1) = *((char *)v4 + v3);
                    return a0;
                }
                else if (a3)
                {
                    sub_81094c19(v7);
                    return a0;
                }
            }
            return a0;
        }
        return sub_8107cb61(a0, a1, CallReturn, a2, a3);
    }
    else
    {
        sub_81000563("basic_string::insert"); /* do not return */
    }
}
