typedef struct st_81071815_0 {
    unsigned int field_0;
    int field_4;
} st_81071815_0;

void* sub_81071815(st_81071815_0 *a0, unsigned int a1, char *a2, unsigned int a3)
{
    unsigned int v2;  // lr
    int v3;  // r12
    unsigned int v0;  // [bp-0x18]
    unsigned int v1;  // [bp-0x4]

    v1 = v2;
    v3 = a1 - a0->field_0;
    if ((unsigned int)*(int *)(a0 + sub_4) < (unsigned int)v3)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::replace", v3, *(int *)(a0 + sub_4)); /* do not return */
    v0 = a3;
    return sub_810712d1(a0, v3, CallReturn, a2);
}
