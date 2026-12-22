typedef struct st_81071411_0 {
    char padding_0[4];
    int field_4;
} st_81071411_0;

void* sub_81071411(st_81071411_0 *a0, int a1, unsigned int a2, char *a3)
{
    int v2;  // r12
    unsigned int v3;  // r12
    unsigned int v0;  // [bp-0x10]
    unsigned int v1;  // [bp+0x0]

    v2 = *(int *)(a0 + sub_4);
    if ((unsigned int)v2 < (unsigned int)a1)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::replace", a1, v2); /* do not return */
    v3 = v2 - a1;
    v0 = v1;
    return sub_810712d1(a0, a1, (v3 <= a2 ? v3 : a2), a3);
}
