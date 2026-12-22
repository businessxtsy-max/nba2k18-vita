typedef struct st_81071b01_0 {
    char padding_0[4];
    unsigned int field_4;
} st_81071b01_0;

int sub_81071b01(st_81071b01_0 *a0, st_81071b01_0 *a1, unsigned int a2, unsigned int a3)
{
    unsigned int v0;  // r2

    if ((unsigned int)*(int *)(a1 + sub_4) < a2)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::append"); /* do not return */
    v0 = *(int *)(a1 + sub_4) - a2;
    if ((unsigned int)(0x7ffffffe - *(int *)(a0 + sub_4)) < (a3 <= v0 ? a3 : v0))
        sub_81000563("basic_string::append"); /* do not return */
    return sub_81071959();
}
