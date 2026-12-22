typedef struct st_81071399_0 {
    char padding_0[4];
    unsigned int field_4;
} st_81071399_0;

void* sub_81071399(st_81071399_0 *a0, unsigned int *a1, unsigned int a2, unsigned int a3)
{
    unsigned int v1;  // r12
    unsigned int v0;  // [bp-0x10]

    if ((unsigned int)*(int *)(a1 + sub_4) < a2)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::assign"); /* do not return */
    v1 = *(int *)(a1 + sub_4) - a2;
    v0 = (a3 <= v1 ? a3 : v1);
    return sub_810712d1(a0, CallReturn, *(int *)(a0 + sub_4), *a1 + a2);
}
