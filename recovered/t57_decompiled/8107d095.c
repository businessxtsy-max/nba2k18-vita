
void* * sub_8107d095(void* *a0, void* *a1, unsigned int a2, int a3)
{
    void* v0;  // r1
    int v1;  // r12
    int v2;  // r3
    void* v3;  // r0
    unsigned int v4;  // r8
    int v5;  // r5
    void* v6;  // r3
    unsigned int v7;  // r2

    v0 = *a1;
    if ((unsigned int)*(int *)((char *)v0 - 12) < a2)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::append"); /* do not return */
    v1 = *(int *)((char *)v0 - 12) - a2;
    v2 = ((unsigned int)v1 <= (unsigned int)a3 ? v1 : a3);
    if (!v2)
        return a0;
    v3 = *a0;
    v4 = v2 + *(int *)((char *)v3 - 12);
    if ((unsigned int)*(int *)((char *)v3 - 8) >= v4 && (/* unsupported instruction */, CallReturn >= *(int *)(v3 - sub_4)))
    {
        v3 = *a0;
        v0 = *a1;
        v5 = *(int *)((char *)v3 - 12);
        if (v2 != 1)
            goto LABEL_8107d119;
LABEL_8107d0ef:
        *((char *)v3 + v5) = *((char *)v0 + a2);
    }
    else
    {
        sub_8107cf45(a0, v4);
        v0 = *a1;
        v3 = *a0;
        v5 = *(int *)((char *)v3 - 12);
        if (v2 == 1)
            goto LABEL_8107d0ef;
LABEL_8107d119:
        sub_81094c19(v3 + v5, v0 + a2, v2);
    }
    v6 = *a0;
    v7 = (v6 != 0x819ba774 ? CallReturn : 2174461812);
    *(unsigned int *)((char *)v6 - 12) = v4;
    *(unsigned int *)(v6 - sub_4) = v7;
    *((char *)v6 + v4) = v7;
    return a0;
}
