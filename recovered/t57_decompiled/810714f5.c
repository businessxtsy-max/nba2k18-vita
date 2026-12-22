typedef struct st_810714f5_0 {
    char padding_0[4];
    int field_4;
} st_810714f5_0;

typedef struct st_810714f5_1 {
    char *field_0;
    unsigned int field_4;
} st_810714f5_1;

void* sub_810714f5(st_810714f5_0 *a0, int a1, unsigned int a2, st_810714f5_1 *a3)
{
    int v1;  // r12
    unsigned int v2;  // r12
    unsigned int v0;  // [bp-0x10]

    v1 = *(int *)(a0 + sub_4);
    if ((unsigned int)v1 < (unsigned int)a1)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::replace", a1, v1); /* do not return */
    v2 = v1 - a1;
    v0 = *(int *)(a3 + sub_4);
    return sub_810712d1(a0, a1, (v2 <= a2 ? v2 : a2), a3->field_0);
}
