
void* * sub_8107cac9(unsigned int **a0, unsigned int a1, unsigned int a2, int a3)
{
    unsigned int v2;  // r12
    unsigned int v3;  // r12
    unsigned int v0;  // [bp-0x10]
    char v1;  // [bp+0x0]

    v2 = *(int *)((char *)*a0 - 12);
    if (v2 < a1)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::replace", a1, v2); /* do not return */
    v3 = v2 - a1;
    v0 = v1;
    return sub_8107c9f5(a0, a1, (v3 <= a2 ? v3 : a2), a3);
}
