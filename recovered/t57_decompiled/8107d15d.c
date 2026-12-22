
void* * sub_8107d15d(void* *a0, void* a1, unsigned int a2)
{
    void* v1;  // r3
    void* v2;  // r1
    int v3;  // r12
    unsigned int v4;  // r5
    void* v5;  // r1
    void* v8;  // r3
    unsigned int v9;  // r2
    void* v0;  // [bp-0x18]

    if (!a2)
        return a0;
    v1 = a1;
    v2 = *a0;
    v3 = *(int *)((char *)v2 - 12);
    if ((unsigned int)(0x3ffffffc - v3) < a2)
        sub_81000563("basic_string::append"); /* do not return */
    v4 = a2 + v3;
    if (v4 > (unsigned int)*(int *)((char *)v2 - 8))
    {
        v5 = v2;
        if (v5 <= v1)
            goto LABEL_8107d209;
    }
    else
    {
        /* unsupported instruction */;
        v5 = *a0;
        if (CallReturn >= *(int *)(v2 - sub_4))
        {
            v2 = v5;
            if (a2 == 1)
            {
                *((char *)v2 + *(int *)((char *)v5 - 12)) = *(char *)v1;
                v8 = *a0;
                v9 = (v8 != 0x819ba774 ? CallReturn : 2174461812);
                *(unsigned int *)((char *)v8 - 12) = v4;
                *(unsigned int *)(v8 - sub_4) = v9;
                *((char *)v8 + v4) = v9;
                return a0;
            }
            sub_81094c19(v5 + *(int *)((char *)v5 - 12), v1);
            v8 = *a0;
            v9 = (v8 != 0x819ba774 ? CallReturn : 2174461812);
            *(unsigned int *)((char *)v8 - 12) = v4;
            *(unsigned int *)(v8 - sub_4) = v9;
            *((char *)v8 + v4) = v9;
            return a0;
        }
        if (v1 >= v5)
        {
            v3 = *(int *)((char *)v5 - 12);
LABEL_8107d209:
            if (v3 + v5 >= v1)
            {
                v0 = v1 - v5;
                sub_8107cf45(a0, v4);
                v2 = *a0;
                v1 = v0 + *a0;
LABEL_8107d19f:
                if (a2 == 1)
                {
                    *((char *)v2 + *(int *)((char *)v2 - 12)) = *(char *)v1;
                    v8 = *a0;
                    v9 = (v8 != 0x819ba774 ? CallReturn : 2174461812);
                    *(unsigned int *)((char *)v8 - 12) = v4;
                    *(unsigned int *)(v8 - sub_4) = v9;
                    *((char *)v8 + v4) = v9;
                    return a0;
                }
                sub_81094c19(v2 + *(int *)((char *)v2 - 12), v1);
                v8 = *a0;
                v9 = (v8 != 0x819ba774 ? CallReturn : 2174461812);
                *(unsigned int *)((char *)v8 - 12) = v4;
                *(unsigned int *)(v8 - sub_4) = v9;
                *((char *)v8 + v4) = v9;
                return a0;
            }
        }
    }
    sub_8107cf45(a0, v4);
    v2 = *a0;
    goto LABEL_8107d19f;
}
