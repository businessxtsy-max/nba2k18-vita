
int sub_8107bd29(unsigned int **a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v2;  // lr
    unsigned int v0;  // [bp-0x8]
    unsigned int v1;  // [bp-0x4]

    if ((unsigned int)*(int *)((char *)*a0 - 12) <= a1)
    {
        v0 = a3;
        v1 = v2;
        sub_810005c7("basic_string::at: __n (which is %zu) >= this->size() (which is %zu)"); /* do not return */
    }
    return (char *)*a0 + a1;
}
