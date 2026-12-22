
int sub_8107c92d(int **a0, unsigned int a1)
{
    int *v1;  // r3
    unsigned int v2;  // lr
    unsigned int v0;  // [bp-0x4]

    v1 = *a0;
    v0 = v2;
    if ((unsigned int)*(int *)((char *)v1 - 12) <= a1)
        sub_810005c7("basic_string::at: __n (which is %zu) >= this->size() (which is %zu)"); /* do not return */
    if (*(int *)(v1 - sub_4) >= CallReturn)
    {
        sub_8107c78d();
        v1 = *a0;
    }
    return (char *)v1 + a1;
}
