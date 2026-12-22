
void* * sub_8107d291(void* *a0, int a1, unsigned int a2)
{
    void* *v5;  // r3
    unsigned int v6;  // r4
    unsigned int v7;  // r5
    unsigned int v8;  // r6
    unsigned int v9;  // lr
    void* v10;  // r2
    unsigned int v11;  // r6
    unsigned int v12;  // r1
    void* v13;  // r2
    unsigned int v14;  // r1
    void* *v0;  // [bp-0x14]
    unsigned int v1;  // [bp-0x10]
    unsigned int v2;  // [bp-0xc]
    unsigned int v3;  // [bp-0x8]
    unsigned int v4;  // [bp-0x4]

    v5 = a0;
    if (!a1)
        return a0;
    v1 = v6;
    v2 = v7;
    v3 = v8;
    v4 = v9;
    v10 = *a0;
    if ((unsigned int)(0x3ffffffc - *(int *)((char *)v10 - 12)) < (unsigned int)a1)
        sub_81000563("basic_string::append"); /* do not return */
    v11 = a1 + *(int *)((char *)v10 - 12);
    if ((unsigned int)*(int *)((char *)v10 - 8) >= v11 && !(/* unsupported instruction */, CallReturn < *(int *)(v10 - sub_4)))
    {
        v10 = *v5;
    }
    else
    {
        v0 = v5;
        sub_8107cf45(v5, v11);
        v5 = v0;
        v10 = *v5;
    }
    v12 = *(int *)((char *)v10 - 12);
    *((char *)v10 + *(int *)((char *)v10 - 12)) = a2;
    if (a1 != 1)
    {
        v0 = v5;
        sub_81094ff1(v10 + v12, a2, a1);
        v5 = v0;
    }
    v13 = *v5;
    v14 = (v13 != 0x819ba774 ? CallReturn : 2174461812);
    *(unsigned int *)((char *)v13 - 12) = v11;
    *(unsigned int *)(v13 - sub_4) = v14;
    *((char *)v13 + v11) = v14;
    return v5;
}
