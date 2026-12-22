
int sub_8107ce75(unsigned int **a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v0;  // [bp-0x8]

    v0 = a3;
    if ((unsigned int)*(int *)((char *)*a0 - 12) < (unsigned int)(*(int *)((char *)*a0 - 12) - 1))
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::erase", -0x1); /* do not return */
    return sub_8107c61d();
}
