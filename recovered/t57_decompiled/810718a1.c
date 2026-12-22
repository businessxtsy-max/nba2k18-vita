typedef struct st_810718a1_1 {
    char padding_0[4];
    int field_4;
} st_810718a1_1;

typedef struct st_810718a1_0 {
    unsigned int field_0;
    int field_4;
} st_810718a1_0;

void* sub_810718a1(st_810718a1_1 *a0, int a1, st_810718a1_0 *a2, int a3)
{
    unsigned int v2;  // r12
    unsigned int v0;  // [bp-0x18]
    unsigned int v1;  // [bp+0x0]

    if ((unsigned int)*(int *)(a2 + sub_4) < (unsigned int)a3)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::insert", a3); /* do not return */
    v2 = *(int *)(a2 + sub_4) - a3;
    if ((unsigned int)*(int *)(a0 + sub_4) < (unsigned int)a1)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::replace"); /* do not return */
    v0 = (v1 <= v2 ? v1 : v2);
    return sub_810712d1(a0, a1, CallReturn, a2->field_0 + a3);
}
