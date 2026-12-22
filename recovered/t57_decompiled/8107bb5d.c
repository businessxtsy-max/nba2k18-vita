
int sub_8107bb5d(int **a0, int a1, int a2, unsigned int a3)
{
    unsigned int v0;  // [bp-0x8]

    v0 = a3;
    if ((unsigned int)*(int *)((char *)*a0 - 12) < (unsigned int)a1)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", a2, a1); /* do not return */
    return a1;
}
