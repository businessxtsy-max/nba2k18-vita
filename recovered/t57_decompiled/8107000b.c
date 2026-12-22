typedef struct st_8107000b_2 {
    char padding_0[12];
    int field_c;
} st_8107000b_2;

typedef struct st_8107000b_1 {
    unsigned int field_0;
} st_8107000b_1;

typedef struct st_8107000b_0 {
    char padding_0[8];
    struct st_8107000b_1 *field_8;
} st_8107000b_0;


int sub_8107000b(unsigned int a0, int a1)
{
    st_8107000b_0 **v0;  // r0
    int v1;  // r0
    st_8107000b_2 **v2;  // r4

    if (a1 == 1)
    {
        v0 = sub_8106f321();
        v1 = *v0->field_8(v0);
        sub_81092611("  what():  ", a1, 11, *v2->field_c);
        sub_81090fad(v1, *v2->field_c);
        sub_8106f3b9(sub_81090f2d(10, *v2->field_c));
    }
    else
    {
        sub_8106f3b9(sub_8106f321());
    }
}
