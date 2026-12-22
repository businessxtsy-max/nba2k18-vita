
void* * sub_8107ca65(unsigned int **a0, unsigned int a1, int a2, unsigned int a3)
{
    unsigned int v2;  // lr
    unsigned int v0;  // [bp-0x10]
    unsigned int v1;  // [bp-0x4]

    v1 = v2;
    if ((unsigned int)*(int *)((char *)*a0 - 12) < a1)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::insert", a1); /* do not return */
    v0 = a3;
    return sub_8107c9f5(a0, a1, CallReturn, a2);
}
