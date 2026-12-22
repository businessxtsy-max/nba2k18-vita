typedef struct st_81071535_0 {
    char padding_0[4];
    int field_4;
} st_81071535_0;

void* sub_81071535(st_81071535_0 *a0, int a1, unsigned int a2)
{
    unsigned int v1;  // r0
    unsigned int v0;  // [bp-0x20]

    v1 = sub_81098a41(a2);
    if ((unsigned int)*(int *)(a0 + sub_4) < (unsigned int)a1)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::replace", a1); /* do not return */
    v0 = v1;
    return sub_810712d1(a0, a1, CallReturn, a2);
}
