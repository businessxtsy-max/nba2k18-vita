typedef struct st_8107262d_0 {
    char padding_0[4];
    unsigned int field_4;
} st_8107262d_0;


unsigned int * sub_8107262d(unsigned int *a0, st_8107262d_0 *a1, unsigned int a2, unsigned int a3)
{
    unsigned int v0;  // r12

    v0 = *(int *)(a1 + sub_4);
    *a0 = a0 + 2;
    if (v0 < a2)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::basic_string"); /* do not return */
    sub_810724e1();
    return a0;
}
