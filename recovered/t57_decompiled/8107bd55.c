
unsigned int sub_8107bd55(void* *a0, char *a1, unsigned int a2, int a3)
{
    void* v2;  // r0
    unsigned int v3;  // lr
    unsigned int v4;  // r3
    unsigned int v5;  // r2
    unsigned int v0;  // [bp-0xc]
    unsigned int v1;  // [bp-0x4]

    v2 = *a0;
    v1 = v3;
    if ((unsigned int)*(int *)((char *)v2 - 12) < (unsigned int)a3)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::copy", a3); /* do not return */
    v4 = *(int *)((char *)v2 - 12) - a3;
    v5 = (v4 <= a2 ? v4 : a2);
    if (!v5)
    {
        return v5;
    }
    else if (v5 != 1)
    {
        v0 = v5;
        sub_81094c19(a1);
        return v0;
    }
    else
    {
        *a1 = *((char *)v2 + a3);
        return 1;
    }
}
