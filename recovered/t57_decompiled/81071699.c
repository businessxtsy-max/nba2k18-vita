typedef struct st_81071699_1 {
    char *field_0;
    unsigned int field_4;
} st_81071699_1;

typedef struct st_81071699_0 {
    unsigned int field_0;
    int field_4;
} st_81071699_0;

void* sub_81071699(st_81071699_0 *a0, unsigned int a1, unsigned int a2, st_81071699_1 *a3)
{
    unsigned int v1;  // r2
    int v2;  // r12
    unsigned int v3;  // lr
    unsigned int v0;  // [bp-0x10]

    v1 = a2 - a1;
    v2 = a1 - a0->field_0;
    if ((unsigned int)*(int *)(a0 + sub_4) < (unsigned int)v2)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::replace", v2, *(int *)(a0 + sub_4)); /* do not return */
    v0 = *(int *)(a3 + sub_4);
    return sub_810712d1(a0, v2, (v3 <= v1 ? v3 : v1), a3->field_0);
}
