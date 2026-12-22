typedef struct st_81071785_0 {
    unsigned int field_0;
    int field_4;
} st_81071785_0;

void* sub_81071785(st_81071785_0 *a0, unsigned int a1, unsigned int a2, char *a3)
{
    unsigned int v2;  // r2
    int v3;  // r12
    unsigned int v4;  // lr
    unsigned int v0;  // [bp-0x10]
    unsigned int v1;  // [bp+0x0]

    v2 = a2 - a1;
    v3 = a1 - a0->field_0;
    if ((unsigned int)*(int *)(a0 + sub_4) < (unsigned int)v3)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::replace", v3, *(int *)(a0 + sub_4)); /* do not return */
    v0 = v1 - a3;
    return sub_810712d1(a0, v3, (v4 <= v2 ? v4 : v2), a3);
}
