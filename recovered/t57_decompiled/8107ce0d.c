
void* * sub_8107ce0d(void* *a0, int a1, int **a2, int a3)
{
    int *v1;  // r2
    unsigned int v2;  // r3
    unsigned int v0;  // [bp+0x0]

    v1 = *a2;
    if ((unsigned int)*(int *)((char *)v1 - 12) < (unsigned int)a3)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::insert", a3); /* do not return */
    v2 = *(int *)((char *)v1 - 12) - a3;
    return sub_8107ccd5(a0, a1, (char *)v1 + a3, (v0 <= v2 ? v0 : v2));
}
