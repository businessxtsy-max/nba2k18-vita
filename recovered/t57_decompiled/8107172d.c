typedef struct st_8107172d_0 {
    unsigned int field_0;
    int field_4;
} st_8107172d_0;

void* sub_8107172d(st_8107172d_0 *a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v1;  // r0
    unsigned int v2;  // r2
    int v3;  // r12
    unsigned int v4;  // lr
    unsigned int v0;  // [bp-0x20]

    v1 = sub_81098a41(a3);
    v2 = a2 - a1;
    v3 = a1 - a0->field_0;
    if ((unsigned int)*(int *)(a0 + sub_4) < (unsigned int)v3)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::replace", v3, *(int *)(a0 + sub_4)); /* do not return */
    v0 = v1;
    return sub_810712d1(a0, v3, (v4 <= v2 ? v4 : v2), a3);
}
