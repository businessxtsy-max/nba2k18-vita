typedef struct st_81071ad1_0 {
    char padding_0[4];
    unsigned int field_4;
} st_81071ad1_0;

int sub_81071ad1(st_81071ad1_0 *a0, unsigned int a1, unsigned int a2)
{
    unsigned int v3;  // lr
    unsigned int v0;  // [bp-0x10]
    unsigned int v1;  // [bp-0xc]
    unsigned int v2;  // [bp-0x4]

    v2 = v3;
    v0 = a1;
    v1 = a2;
    if ((unsigned int)(0x7ffffffe - *(int *)(a0 + sub_4)) < a2)
        sub_81000563("basic_string::append"); /* do not return */
    return sub_81071959();
}
