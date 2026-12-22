typedef struct st_81072779_0 {
    char padding_0[4];
    unsigned int field_4;
} st_81072779_0;


unsigned int * sub_81072779(unsigned int *a0, st_81072779_0 *a1, unsigned int a2, unsigned int a3)
{
    unsigned int v0;  // r12

    if ((unsigned int)*(int *)(a1 + sub_4) < a2)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::substr"); /* do not return */
    v0 = *(int *)(a1 + sub_4) - a2;
    *a0 = a0 + 2;
    sub_810724e1();
    return a0;
}
