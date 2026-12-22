
unsigned int sub_8107c225(void* *a0, unsigned int **a1, unsigned int **a2, unsigned int **a3, unsigned int a4, unsigned int **a5)
{
    unsigned int **v0;  // r4
    unsigned int **v1;  // r2
    unsigned int *v2;  // r1
    unsigned int **v3;  // r4
    unsigned int **v4;  // r4
    unsigned int **v5;  // r3
    unsigned int **v6;  // r3
    unsigned int v7;  // r0

    v0 = *(int *)((char *)*a0 - 12);
    v1 = (v0 < a1 ? a1 : a2);
    if (v0 >= a1)
    {
        v2 = *(v0 < a1 ? v0 : a3);
        if ((unsigned int)*(int *)((char *)v2 - 12) >= a4)
        {
            v3 = v0 - a1;
            v4 = (v1 <= v3 ? v1 : v3);
            v5 = *(int *)((char *)v2 - 12) - a4;
            v6 = (a5 <= v5 ? a5 : v5);
            if ((v4 <= v6 ? v4 : v6))
            {
                v7 = sub_81094b99(*a0 + a1, (char *)v2 + a4);
                if (v7)
                    return v7;
            }
            return v4 - v6;
        }
    }
    sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::compare"); /* do not return */
}
