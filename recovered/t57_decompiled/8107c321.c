
unsigned int sub_8107c321(int **a0, int a1, unsigned int a2, unsigned int a3)
{
    int *v2;  // r0
    unsigned int v3;  // lr
    unsigned int v4;  // r3
    unsigned int v5;  // r3
    unsigned int v6;  // r0
    unsigned int v0;  // [bp-0x4]
    unsigned int v1;  // [bp+0x0]

    v2 = *a0;
    v0 = v3;
    if ((unsigned int)*(int *)((char *)v2 - 12) < (unsigned int)a1)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::compare", a1); /* do not return */
    v4 = *(int *)((char *)v2 - 12) - a1;
    v5 = (a2 <= v4 ? a2 : v4);
    if ((v5 <= v1 ? v5 : v1))
    {
        v6 = sub_81094b99((char *)v2 + a1);
        if (v6)
            return v6;
    }
    return v5 - v1;
}
