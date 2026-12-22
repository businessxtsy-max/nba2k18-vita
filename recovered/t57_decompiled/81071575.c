typedef struct st_81071575_0 {
    char padding_0[4];
    int field_4;
} st_81071575_0;

void* sub_81071575(st_81071575_0 *a0, int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v1;  // r0
    int v2;  // r12
    unsigned int v3;  // r12
    unsigned int v0;  // [bp-0x20]

    v1 = sub_81098a41(a3);
    v2 = *(int *)(a0 + sub_4);
    if ((unsigned int)v2 < (unsigned int)a1)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::replace", a1, v2); /* do not return */
    v3 = v2 - a1;
    v0 = v1;
    return sub_810712d1(a0, a1, (v3 <= a2 ? v3 : a2), a3);
}
