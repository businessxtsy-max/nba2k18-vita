
int sub_8107dc19(unsigned int a0, unsigned int a1, unsigned int a2, int **a3, int a4, unsigned int a5)
{
    unsigned int v1;  // r12
    unsigned int v0;  // [bp-0x10]

    if ((unsigned int)*(int *)((char *)*a3 - 12) < (unsigned int)a4)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::replace", a4); /* do not return */
    v1 = *(int *)((char *)*a3 - 12) - a4;
    v0 = (a5 <= v1 ? a5 : v1);
    return sub_8107daad();
}
