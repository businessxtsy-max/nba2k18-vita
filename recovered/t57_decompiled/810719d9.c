typedef struct st_810719d9_0 {
    char padding_0[4];
    unsigned int field_4;
} st_810719d9_0;

int sub_810719d9(st_810719d9_0 *a0, int a1)
{
    unsigned int v1;  // r0
    int v0;  // [bp-0xc]

    v0 = a1;
    v1 = sub_81098a41(a1);
    if ((unsigned int)(0x7ffffffe - *(int *)(a0 + sub_4)) < v1)
        sub_81000563("basic_string::append"); /* do not return */
    return sub_81071959(a0);
}
