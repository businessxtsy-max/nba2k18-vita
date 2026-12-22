typedef struct st_81071859_0 {
    unsigned int field_0;
    int field_4;
} st_81071859_0;

int sub_81071859(st_81071859_0 *a0, unsigned int a1, char *a2, unsigned int a3)
{
    int v2;  // r4
    unsigned int v0;  // [bp-0x20]
    char *v1;  // [bp-0x18]

    v1 = a2;
    v2 = a1 - a0->field_0;
    if ((unsigned int)*(int *)(a0 + sub_4) < (unsigned int)v2)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::replace", v2, *(int *)(a0 + sub_4)); /* do not return */
    v0 = a3;
    sub_810712d1(a0, v2, CallReturn, a2);
    return a0->field_0 + v2;
}
