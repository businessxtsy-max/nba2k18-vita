typedef struct st_8107dfcd_0 {
    int field_0;
    unsigned int field_4;
} st_8107dfcd_0;

extern int g_810afcb3;

char * sub_8107e071(unsigned int *a0, st_8107dfcd_0 *a1)
{
    st_8107dfcd_0 *v3;  // r3
    char *v4;  // r4
    st_8107dfcd_0 *v0;  // [bp-0x2c]
    st_8107dfcd_0 v1;  // [bp-0x28]
    char v2;  // [bp-0x20]

    v3 = a1;
    v4 = a1->field_0;
    if (*(int *)(a1 + sub_4) != 7 || (v0 = a1, v3 = v0, sub_81094b99(v4, "mt19937")))
    {
        if (9 < *v4 - 48)
            return (unsigned int)sub_8107dfcd(a0, v3);
    }
    v1.field_0 = &v2;
    sub_8107de61(&v1, "default", &g_810afcb3);
    sub_8107dfcd(a0, &v1);
    if (v1.field_0 == &v2)
        return v1.field_0;
    return sub_81017ef1(v1.field_0);
}
