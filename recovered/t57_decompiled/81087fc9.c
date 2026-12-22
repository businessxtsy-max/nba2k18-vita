typedef struct st_81087fc9_0 {
    char padding_0[12];
    unsigned int field_c;
    char padding_10[68];
    unsigned int field_54;
    struct st_81087fc9_0 *field_58;
} st_81087fc9_0;

extern struct_g_810afe84 g_810afe84;

st_81087fc9_0 * sub_81087fc9(st_81087fc9_0 *a0, unsigned int *a1)
{
    if (!a0)
    {
        return a0;
    }
    else if (a0->field_c == (a0->field_c != 7247 ? 31153 : 7247))
    {
        if (a1)
            *a1 = a0->field_54;
        if (a0->field_54 == 0xfffffffc)
            return "out of memory";
        return (!a0->field_58 ? &g_810afe84.padding_0[0] : a0->field_58);
    }
    else
    {
        return CallReturn;
    }
}
