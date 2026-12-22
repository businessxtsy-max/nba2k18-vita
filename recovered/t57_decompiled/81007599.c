typedef struct st_81007599_0 {
    char padding_0[4];
    unsigned int field_4;
    char padding_8[84];
    float field_5c;
} st_81007599_0;

extern unsigned int g_8115ca74;

unsigned int sub_81007599(st_81007599_0 *a0, unsigned int a1, unsigned int a2)
{
    st_81007599_0 *v0;  // r0
    unsigned int v1;  // r4

    if (*(int *)(a0 + sub_4) != 4098)
    {
        if (a1 > 47)
            return CallReturn;
        v0 = &(a0->padding_0)[a1];
        v1 = *(unsigned int *)&v0->field_5c;
        if (v0->field_5c == 0.0f)
        {
            return v1;
        }
        else if (39 < (int)g_8115ca74)
        {
            return v1;
        }
        else
        {
            g_8115ca74 = g_8115ca74 + 1;
            sub_81001559("[input] getAxisValue(axis %d, ptr %u) = %d/100\n", a1, a2, (int)(__int_as_float(v1) * 100.0f));
            return v1;
        }
    }
    else
    {
        if (a1)
            return (a1 != 1 ? CallReturn : *(unsigned int *)&*(float *)&a0->padding_8[60 + 4 * a2]);
        return *(unsigned int *)&*(float *)&a0->padding_8[36 + 4 * a2];
    }
}
