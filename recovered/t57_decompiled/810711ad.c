typedef struct st_810711ad_0 {
    char padding_0[4];
    int field_4;
} st_810711ad_0;

void* sub_810711ad(st_810711ad_0 *a0, int a1, int a2, unsigned int a3)
{
    unsigned int v0;  // [bp-0x10]

    if ((unsigned int)*(int *)(a0 + sub_4) < (unsigned int)a1)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::insert", a1, *(int *)(a0 + sub_4)); /* do not return */
    v0 = a3;
    return sub_810710d1(a0, a1, CallReturn, a2);
}
