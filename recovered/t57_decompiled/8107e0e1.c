typedef struct ustruct_27 {
    int field_0;
    unsigned int field_4;
} ustruct_27;

void sub_8107e0e1(unsigned int *a0, unsigned int a1, unsigned int a2)
{
    ustruct_27 v0;  // [bp-0x28]
    char v1;  // [bp-0x20]

    v0.field_0 = &v1;
    if (a2)
        sub_810004cd("basic_string: construction from null is not valid"); /* do not return */
    sub_8107de61(&v0);
    sub_8107dfcd(a0, &v0);
    if (v0.field_0 == &v1)
        return;
    sub_81017ef1(v0.field_0);
    return;
}
