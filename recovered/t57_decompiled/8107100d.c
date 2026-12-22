typedef struct st_8107100d_0 {
    unsigned int field_0;
    int field_4;
} st_8107100d_0;

st_8107100d_0 * sub_8107100d(st_8107100d_0 *a0, int a1, unsigned int a2)
{
    unsigned int v1;  // lr
    unsigned int v2;  // r2
    unsigned int v0;  // [bp-0x4]

    v0 = v1;
    if ((unsigned int)*(int *)(a0 + sub_4) < (unsigned int)a1)
    {
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::erase", a1, *(int *)(a0 + sub_4)); /* do not return */
    }
    else if (a2 != 0xffffffff)
    {
        if (!a2)
            return a0;
        sub_81070b1d();
        return a0;
    }
    else
    {
        v2 = a0->field_0;
        *(int *)(a0 + sub_4) = a1;
        *(char *)(v2 + a1) = (char)CallReturn;
        return a0;
    }
}
