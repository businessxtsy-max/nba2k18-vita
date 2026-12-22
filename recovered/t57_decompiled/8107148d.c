typedef struct st_8107148d_0 {
    char padding_0[4];
    int field_4;
} st_8107148d_0;

void* sub_8107148d(st_8107148d_0 *a0, int a1, char *a2, unsigned int a3)
{
    unsigned int v0;  // [bp-0x10]

    if ((unsigned int)*(int *)(a0 + sub_4) < (unsigned int)a1)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::replace", a1, *(int *)(a0 + sub_4)); /* do not return */
    v0 = a3;
    return sub_810712d1(a0, a1, CallReturn, a2);
}
