typedef struct st_81071a79_0 {
    char padding_0[4];
    unsigned int field_4;
} st_81071a79_0;

int sub_81071a79(st_81071a79_0 *a0, st_81071a79_0 *a1, unsigned int a2, unsigned int a3)
{
    unsigned int v0;  // [bp-0x8]

    v0 = a3;
    if ((unsigned int)(0x7ffffffe - *(int *)(a0 + sub_4)) < (unsigned int)*(int *)(a1 + sub_4))
        sub_81000563("basic_string::append"); /* do not return */
    return sub_81071959();
}
