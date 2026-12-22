typedef struct st_8105a311_0 {
    unsigned int field_0;
    int field_4;
} st_8105a311_0;


int sub_8105a311(st_8105a311_0 *a0)
{
    switch (a0->field_0)
    {
    case 65:
        return sub_81090f2d(35, *0x819ba538);
    case 66: case 67:
        return sub_81090fad(*(int *)(a0 + sub_4), *0x819ba538);
    case 68:
        return sub_81090ec9(*0x819ba538, "\"%s\"", *(int *)(a0 + sub_4));
    case 69:
        return sub_81090ec9(*0x819ba538, "'%s'", *(int *)(a0 + sub_4));
    case 70:
        return sub_81090ec9(*0x819ba538, "L\"%s\"", *(int *)(a0 + sub_4));
    case 71:
        return sub_81090ec9(*0x819ba538, "L'%s'", *(int *)(a0 + sub_4));
    case 93:
        return sub_81092611("#define", 1, 7);
    default:
        return sub_81090fad(*(int *)(4 * a0->field_0 + 2165249352), *0x819ba538, -2129717944);
    }
}
