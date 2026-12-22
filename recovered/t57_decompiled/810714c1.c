typedef struct st_810714c1_0 {
    char padding_0[4];
    int field_4;
} st_810714c1_0;

typedef struct st_810714c1_1 {
    char *field_0;
    unsigned int field_4;
} st_810714c1_1;

void* sub_810714c1(st_810714c1_0 *a0, int a1, st_810714c1_1 *a2)
{
    unsigned int v0;  // [bp-0x10]

    if ((unsigned int)*(int *)(a0 + sub_4) < (unsigned int)a1)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::replace", a1, *(int *)(a0 + sub_4)); /* do not return */
    v0 = *(int *)(a2 + sub_4);
    return sub_810712d1(a0, a1, CallReturn, a2->field_0);
}
