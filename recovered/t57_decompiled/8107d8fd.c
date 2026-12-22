
char ** sub_8107d8fd(char **a0, unsigned int **a1, unsigned int a2, unsigned int a3)
{
    unsigned int *v1;  // r12
    unsigned int v0;  // [bp-0x10]

    v1 = *a1;
    v0 = a3;
    if ((unsigned int)*(int *)((char *)v1 - 12) < a2)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::basic_string"); /* do not return */
    *a0 = sub_8107d891((char *)v1 + a2, (char *)v1 + *(int *)((char *)v1 - 12));
    return a0;
}
