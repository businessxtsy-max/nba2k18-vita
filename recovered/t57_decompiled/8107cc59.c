
void* * sub_8107cc59(void* *a0, unsigned int **a1, unsigned int a2, unsigned int a3)
{
    unsigned int *v1;  // r1
    unsigned int v2;  // r2
    unsigned int v0;  // [bp-0x8]

    v1 = *a1;
    v0 = a3;
    if ((unsigned int)*(int *)((char *)v1 - 12) < a2)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::assign"); /* do not return */
    v2 = *(int *)((char *)v1 - 12) - a2;
    return sub_8107cb95(a0, (char *)v1 + a2, (a3 <= v2 ? a3 : v2));
}
